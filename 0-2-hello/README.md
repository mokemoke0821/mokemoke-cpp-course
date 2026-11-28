# 0-2 はじめてのプログラム Hello World

もけもけとつくる C++アプリ講座・0-2 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

- `HelloWorld/` … 動画の最後の状態のソリューション（「コンソール アプリ」テンプレートから作り、表示する文字を書き換えた版）
- `steps/1-template.cpp` … テンプレートが作ったそのままのコード（出力 `Hello World!`）
- `steps/2-edited.cpp` … 文字を書き換えた版（出力 `Hello, mokemoke!`）
- `steps/3-broken.cpp` … わざと 8 行目の `;` を消した版（ビルドすると C2143 と E0065 が 9 行目に出る）
- `steps/4-fullwidth.cpp` … 8 行目の `;` を全角の `；` にした版（ビルドすると 8 行目に C3688、9 行目に C2143）

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
