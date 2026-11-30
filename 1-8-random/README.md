# 1-8 乱数で答えを変えよう

もけもけとつくる C++アプリ講座・1-8 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

- `HelloWorld/` … 動画の最後の状態のソリューション（1-7 の HelloWorld の 17 行目 `int answer = 7;` を消して、5・18・19 行目を書いた版）
- `steps/1-noinclude.cpp` … `#include <random>` の行を書かなかった版（行が 1 つ詰まります。ビルドするとエラー 5 件で、一番上は C2039・17 行目）
- `steps/2-rand.cpp` … 完成形。5 行目 `#include <random>`、18 行目 `std::random_device rd;`、19 行目 `int answer = rd() % 10 + 1;`。当てる数は、動かすたびに 1 から 10 のどれかに決まります（同じ数が続くこともあります）
- `steps/3-noplus1.cpp` … 19 行目の `+ 1` を忘れた版。エラーは 0 件で動いてしまい、当てる数が 0 から 9 になります。0 の時は、何も聞かれずに `You got it!` が出ます
- `steps/4-blank5.cpp` … 5 行目の文字を消した版（空の行が残るので、行番号は完成形と同じ。ビルドするとエラー 5 件・C2039 ほか。エラー一覧〔ビルド + IntelliSense〕では 6 エラーで、一番上は E0135・18 行目）
- `steps/input-1-all.txt` … 1 から 10 を順に打つ入力（当てる数がどれでも、当たる所まで進みます）

当てる数は乱数なので、実行結果は動かすたびに変わります。動画と同じ数になるとはかぎりません。

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
