# 1-1 変数と型

もけもけとつくる C++アプリ講座・1-1 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

- `HelloWorld/` … 動画の最後の状態のソリューション（0-2 の HelloWorld の main の中を、変数を使う形にした版・name に shiratama）
- `steps/1-vars.cpp` … 最初の版（name に mikan・snacks に 3）。出力は `Hi, mikan!`／`mikan is here!`／`3 snacks`
- `steps/2-shiratama.cpp` … 9 行目の "mikan" を "shiratama" に書き換えた版（name を使う 2 行がどちらも変わる）
- `steps/3-broken.cpp` … 9 行目の `std::string` の `std::` を抜いた版（ビルドするとエラー 5 件・エラー一覧〔ビルド + IntelliSense〕では E0020 と合わせて 6 行・一番上が 9 行目）
- `steps/4-quoted.cpp` … 11 行目の name を "name" と " で囲んだ版（エラーは出ずに動き、出力は `Hi, name!`）

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
