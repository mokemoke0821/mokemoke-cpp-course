# 3-10 特集「知らせの受け取り方」

動画で使った引く表・知らせの流れ・取り違えの早見と、お題の答えです。シーズン 3（3-1〜3-9）で作ったメモ帳ミニのコードに、自分で足す時に引いてください。

もけもけとつくる C++アプリ講座・3-10 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

- `MyWindow/` … 3-9 の完成形と同じソリューション（お題の始まり）
- `steps/quiz.cpp` … お題の始まりのコード（3-9 の完成形と同じ）
- `quiz/q1.cpp` … お題の答え（警告 0・エラー 0）
- `steps/9-nobrace.cpp` … 早見の「波かっこ忘れ」の例（C2360 でビルドが止まります）
- `steps/9-wof.cpp` … 早見の「読む道具が wofstream」の例（C2039 でビルドが止まります）

## 引く表（やりたい事 → 書く所 → 教えた回）

| 教えた回 | やりたい事 | 書く所 | 自分のコードでは |
|---|---|---|---|
| 3-2 | 閉じたら終わる | case WM_DESTROY | `case WM_DESTROY:` から `return 0;` までを、`switch (msg)` の中に写す |
| 3-3 | 窓に字を書く | case WM_PAINT | `TextOut` の字と場所を変える。字の数も、書く字に合わせる |
| 3-4 | クリックに反応する | case WM_LBUTTONDOWN・WM_RBUTTONDOWN | case の中の `SetWindowText` の字を変える。終わりの `return 0;` は残す |
| 3-5 | 字を打てるようにする | 部品 EDIT と TranslateMessage | 枠の `CreateWindow` の場所と大きさを変える。待つくり返しの `TranslateMessage(&msg);` は残す |
| 3-6 | メニューで選ばせる | case WM_COMMAND と wp の番号 | `AppendMenu` で番号と字を足して、同じ番号の `if (wp == N)` を足す |
| 3-7〜3-9 | ファイルに残す・戻す | Save・Open の if | ファイルの名前を英数字で変える。書く方（3-7・3-8 の Save）と読む方（3-9 の Open）で同じ名前にする |

## 知らせの流れ

| 順 | 表の行 |
|---|---|
| 1 | 待つくり返しが、知らせを受け取る |
| 2 | Windows が、自分の WndProc を呼ぶ |
| 3 | switch (msg) で、知らせごとの case へ |
| 4 | 扱わない知らせは DefWindowProc に |

「決まった形」のうち、この回で回収した 2 つ:

- UINT msg … どの知らせかの番号
- WPARAM wp … 知らせに付いて来る値

出典（Microsoft Learn・ページの名前と要点）:

- [ウィンドウ メッセージ](https://learn.microsoft.com/ja-jp/windows/win32/learnwin32/window-messages) … アプリは、知らせを取り出して窓へ配るくり返しを持つ事。知らせが無い間は、そこで待つ事。Windows は、窓に登録された関数（ウィンドウ プロシージャ）を呼んで知らせを渡す事
- [ウィンドウ プロシージャの記述](https://learn.microsoft.com/ja-jp/windows/win32/learnwin32/writing-the-window-procedure) … 知らせの番号が `uMsg`、付いて来る値が `wParam` と `lParam` である事。扱う知らせごとに case を足し、扱わない知らせは `DefWindowProc` にそのまま渡す事

## 取り違えの早見

ビルドで止まる:

- 波かっこ忘れ → C2360（3-3）
- 読む道具が wofstream → C2039（3-9）

動いてしまう（動かして、窓やファイルで確かめる）:

- return 0; 忘れ（3-4）
- 項目と if の番号違い（3-6）
- 渡すハンドル違い（3-8）

## お題

`steps/quiz.cpp`（3-9 の完成形と同じ）に、メニューの Clear（番号 5）を足して、選ぶと枠の字が消えるようにしてみましょう。今のコードでは、枠に `ab cd` と打って番号 5 の知らせが来ても、枠は `ab cd` のままです。

手がかり: 3-9 の `SetWindowText` に、空の字 `L""` を渡す。

<details>
<summary>答え（<code>quiz/q1.cpp</code>）</summary>

足す所は 2 つです。Open の `if` の下（42 行目の下）に 3 行:

```cpp
        if (wp == 5) {
            SetWindowText(edit, L"");
        }
```

`AppendMenu` の並びの下（65 行目の下）に 1 つ（1 行 44 文字以下にするため 2 行に分けています）:

```cpp
    AppendMenu(menu, MF_STRING, 5,
        L"Clear");
```

ビルドは警告 0・エラー 0。この PC で、枠に `ab cd` と打って番号 5 の知らせを送ると、枠の字が消えました（同じ答えを 3 回ビルドして動かし、3 回とも同じ）。

</details>
