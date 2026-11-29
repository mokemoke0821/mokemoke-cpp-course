# 1-4 条件で分ける

もけもけとつくる C++アプリ講座・1-4 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

- `HelloWorld/` … 動画の最後の状態のソリューション（1-3 の HelloWorld から名前まわりの行を整理して、`if` と `else` を足した版）
- `steps/1-ifelse.cpp` … 完成形。14〜18 行目が `if` と `else`。`5` を打つと、出力は `3 each`／`Enough!`。`4` を打つと `2 each`／`Need more!`
- `steps/2-broken.cpp` … 14 行目の `)` のうしろに `;` を入れた版（ビルドするとエラー C2181・16 行目と、警告 C4390。エラー一覧〔ビルド + IntelliSense〕では 3 行で、一番上は E0127）
- `steps/3-assign.cpp` … 14 行目を `if (each = 3)` にした版（`=` が 1 つ）。エラーは 0 件で動いてしまい、`4` を打っても `Enough!` が出ます（エディターには lnt-assignment-equality の印が出ます）
- `steps/4-equal.cpp` … 14 行目を `if (each == 3)` に直した版（`=` が 2 つ）。`4` を打つと `2 each`／`Need more!`
- `steps/input-1-enough.txt` … 動画で打った入力（5）
- `steps/input-2-needmore.txt` … 動画で打った入力（4）

「同じかどうか」をくらべるときは `==`、入れるときは `=` です。

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
