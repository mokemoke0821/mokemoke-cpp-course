# 1-10 打った数を覚えておこう

もけもけとつくる C++アプリ講座・1-10 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

- `HelloWorld/` … 動画の最後の状態のソリューション（1-9 の HelloWorld に、打った数を覚えておいて、当たった後に並べて出す行を足した版。消す行はありません）
- `steps/1-first.cpp` … 最初の版。22 行目 `std::vector<int> tries;`（空で作る）と、27 行目 `tries.push_back(guess);`（後ろに足す）だけを書いた版。覚えるだけで、まだ出しません
- `steps/2-hist.cpp` … 完成形。31〜35 行目で、番号 0 から順に `tries[count]` を出します。`5`・`2`・`3` の順に打って当たると、`You got it!` の後に `5`／`2`／`3` が並びます（警告 0・エラー 0）
- `steps/3-typo.cpp` … 27 行目の `push_back` を `pushback` と書いた版（ビルドするとエラー 1 件 C2039・27 行目。エラー一覧〔ビルド + IntelliSense〕では 2 エラーで、一番上は E0135・27 行目）
- `steps/4-outside.cpp` … `tries.push_back(guess);` を、くり返しの外（30 行目）に置いた版。エラーは 0 件で動いてしまい、出るのは最後に打った 1 つだけになります
- `steps/input-down.txt` … 大きい方から順に打つ入力（9・7・5・3）。当てる数が 3・5・7・9 のどれでも、4 回以内に当たります

当てる数は乱数で決まるので、何回目で当たるかは動かすたびに変わります。

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
