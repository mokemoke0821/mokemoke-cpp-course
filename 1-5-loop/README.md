# 1-5 くり返し

もけもけとつくる C++アプリ講座・1-5 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

- `HelloWorld/` … 動画の最後の状態のソリューション（1-4 の HelloWorld の `if` と `else` を、`while` のくり返しに入れかえた版）
- `steps/1-loop.cpp` … 完成形。14〜19 行目がくり返しのところ。`5` を打つと、出力は `3 each`、`Yum!` が 3 回、最後に `Done!`。`4` を打つと `2 each`、`Yum!` が 2 回、`Done!`
- `steps/2-noinit.cpp` … 14 行目を `int count;` にした版（`= 0` がない）。ビルドすると C4700 のエラー（15 行目）。エラー一覧〔ビルド + IntelliSense〕では警告 C6001 と合わせて 2 行
- `steps/3-noinc.cpp` … 17 行目の `count = count + 1;` を消した版。エラーは 0 件で動いてしまい、`Yum!` が止まらなくなります。止めるときは、その黒い窓で Ctrl + C
- `steps/input-1-three.txt` … 動画で打った入力（5）
- `steps/input-2-two.txt` … 動画で打った入力（4）

くり返しは「はじめの値」「つづける条件」「数を進める行」の 3 つがそろって、はじめて止まります。

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
