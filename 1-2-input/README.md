# 1-2 入力と出力

もけもけとつくる C++アプリ講座・1-2 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

- `HelloWorld/` … 動画の最後の状態のソリューション（1-1 の HelloWorld を、名前と数をキーボードから受け取る形にした版）
- `steps/1-ask.cpp` … 完成形。`mikan` と `5` を打つと、出力は `Hi, mikan!`／`mikan is here!`／`5 snacks`
- `steps/2-broken.cpp` … 12 行目の `std::cin >>` を `<<` にした版（ビルドするとエラー 1 件 C2676・エラー一覧〔ビルド + IntelliSense〕では E0349 と合わせて 2 行・どちらも 12 行目）
- `steps/input-1-ask.txt` … 動画で打った入力（mikan と 5）
- `steps/input-2-space.txt` … 名前に空白を入れた入力（mikan neko）。エラーは出ずに動き、出力は `Hi, mikan!`／`mikan is here!`／`0 snacks`

名前と数は半角の英数字で、空白なしで打ちます。

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
