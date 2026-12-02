# 1-15 データをひとまとめにする

もけもけとつくる C++アプリ講座・1-15 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

新しいプロジェクトで作ります。やる事の名前と、済んだかどうかを、1 つの入れ物（`struct`）にまとめます。

- `HelloWorld/` … 動画の最後の状態のソリューション
- `steps/1-one.cpp` … 最初の版。`#include` を 2 つ（string・vector）足し、main より上に `struct Task`（`std::string name = "";` と `bool done = false;`）を書いて、1 つだけ作って出します（`buy milk 0`）
- `steps/2-list.cpp` … 完成形。19〜27 行目で `std::vector<Task> tasks;` に 2 つ並べ、0 番だけ済みにして、for で出します。`buy milk 0`／`buy milk 1`／`walk dog 0` が出ます（警告 0・エラー 0）
- `steps/3-nosemi.cpp` … 11 行目の `};` の `;` を消した版（エラー一覧〔ビルド + IntelliSense〕では 4 エラーで、一番上は E0065。エラーは 13 行目に出ますが、直すのは 11 行目です）
- `steps/4-copy.cpp` … 23 行目を `t.done = true;` と書いた版。エラーは 0 件で動いてしまい、並べた方は `buy milk 0` のままです（`push_back` は、その時の値を写して足すため）
- `steps/input-none.txt` … 入力はありません（空のファイル）

`done` は `false` が `0`、`true` が `1` と出ます。

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
