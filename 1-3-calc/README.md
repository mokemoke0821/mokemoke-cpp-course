# 1-3 計算してみよう

もけもけとつくる C++アプリ講座・1-3 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

- `HelloWorld/` … 動画の最後の状態のソリューション（1-2 の HelloWorld に、かけ算とわり算を入れた版）
- `steps/1-calc.cpp` … 完成形。17〜19 行目が計算のところ（`int total = snacks * 2;`／`int each = total / 3;`／`each` を出す行）。`mikan` と `5` を打つと、出力は `Hi, mikan!`／`mikan is here!`／`3 each`
- `steps/2-broken.cpp` … 17 行目の `*` を算数の `×` にした版（ビルドするとエラー 4 件・C3873 ほか。エラー一覧〔ビルド + IntelliSense〕では 5 行で、一番上は E0065・17 行目）
- `steps/input-1-calc.txt` … 動画で打った入力（mikan と 5）
- `steps/input-2-trunc.txt` … 数を 4 にした入力（mikan と 4）。エラーは出ずに動き、8 ÷ 3 のあまりは切り捨てられて、最後の行は `2 each`

`int` どうしのわり算は、小数点より下が切り捨てになります。

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
