# 3-2 閉じたら、終わるようにする

もけもけとつくる C++アプリ講座・3-2 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

3-1 のコードの続きです。× で閉じたら、プログラムも終わるようにします。Windows からの知らせを受け取る関数 `WndProc` を自分で書いて、その名前を渡します（2-14 の「関数を、ほかの関数に渡す」の形です）。

| 書き方 | 意味 | この回の行 |
|---|---|---|
| `LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp)` と `wc.lpfnWndProc = WndProc;` | 知らせが届くたびに Windows が呼ぶ、自分の関数。名前だけを渡します | 3〜12・19 行目 |
| `case WM_DESTROY:` の中の `PostQuitMessage(0);` | 窓が壊される時の知らせで、終わりを頼む | 7〜9 行目 |
| `return DefWindowProc(hwnd, msg, wp, lp);` | 自分で扱わない知らせは、Windows の決まった動きに任せる | 11 行目 |

- `MyWindow/` … 動画の最後の状態のソリューション
- `steps/s0-start.cpp` … 直す前。3-1 の完成形です（× で閉じても、プログラムは残ります）
- `steps/s1-proc.cpp` … `WndProc` を書いて、全部を `DefWindowProc` に任せた版。動きは直す前と同じです
- `steps/s2-close.cpp` … 完成形。`switch` に `case WM_DESTROY` を足して、× で終わります（警告 0・エラー 0）
- `steps/k-after.cpp` … `WndProc` を `wWinMain` の後ろに書いた版。ビルドで止まります（C2065）

## 止めて、だれが呼んだかを見る

1. 8 行目（`PostQuitMessage(0);`）に F9 で印を置き、F5 で始めます
2. 出た窓を × で閉じると、8 行目で止まります
3. 「呼び出し履歴」を見ると、`WndProc` の下が `[外部コード]` です。自分では `WndProc` を呼んでいないのに、Windows の側から呼ばれている事が分かります
4. 見終わったら F5 で続けると、プログラムが終わります

## この回の約束

- 自分の関数は、渡す所（`wWinMain`）より上に書きます
- 自分で扱わない知らせは、最後の `DefWindowProc` に任せます

開き方: Visual Studio で `MyWindow/MyWindow.slnx` を開き、F5（デバッグの開始）。
