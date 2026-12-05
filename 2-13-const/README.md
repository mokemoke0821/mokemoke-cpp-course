# 2-13 変えない値に、印を付ける

もけもけとつくる C++アプリ講座・2-13 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

1-17 のコード（ToDo メモ）の続きです。変えない値に `const` の印を付けて、うっかり書きかえた時に、ビルドで止まるようにします。

| 書き方 | 意味 | この回の行 |
|---|---|---|
| `const int quit = 4;` | `quit` は、作った後で変えない | `HelloWorld.cpp` の 14 行目 |
| `const std::vector<Task>& tasks` | 参照で受けるが、関数の中からは変えない | `task.h`・`task.cpp` の `show` |

- `HelloWorld/` … 動画の最後の状態のソリューション
- `steps/0-prev.cpp` … 直す前。1-17 の `HelloWorld.cpp` です
- `steps/1-quit1.cpp` … `const int quit = 4;` を足した版
- `steps/1w-write.cpp` … 15 行目に `quit = 5;` と書きこんだ版。ビルドで止まります（C3892）
- `steps/2-quit.cpp` … `while (cmd != quit)` と、数の 4 を名前に置きかえた版（`HelloWorld.cpp` の完成形）
- `steps/h0-task.h`・`steps/c0-task.cpp` … 直す前。`show` は写しで受けています
- `steps/h1-task.h`・`steps/c1-task.cpp` … `show` が参照 `std::vector<Task>&` で受ける版
- `steps/c2-task.cpp` … 済みの数を数える所で、11 行目を `if (tasks[i].done = true)` と、`=` 1 つで書いた版。エラーは 0 件で動いてしまい、一覧を出すだけで、呼んだ側のメモが全部「済み」に変わります
- `steps/h2-task.h`・`steps/c3-task.cpp` … `const` を付けた版。同じ 11 行目が、ビルドで止まります（C3490）
- `steps/c4-task.cpp` … 完成形。11 行目を `==` に直した版（警告 0・エラー 0）
- `steps/cc-task.cpp` … 写しで受けたまま、済みの数を数える版（比べ用）
- `steps/input-*.txt` … 確かめに使った入力の並び

## この回の約束

- 変えるつもりの無い値には `const` を付けます。書きかえようとした行で、ビルドが止まります
- 参照で受けた関数は、呼んだ側を変えられます（2-4）。見るだけの関数は `const` の参照で受けます
- `=` は入れる、`==` は比べる、です（1-4）

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
