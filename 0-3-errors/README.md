# 0-3 エラーが出たらどうする？

もけもけとつくる C++アプリ講座・0-3 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

- `HelloWorld/` … 動画の最後の状態のソリューション（0-2 の HelloWorld に表示する行を 2 つ足し、直した版）
- `steps/1-broken.cpp` … 8 行目の開きの `"` を 1 文字抜いた版（ビルドすると C の行が 8 つ・エラー一覧〔ビルド + IntelliSense〕では E の 5 行と合わせて 13 行）
- `steps/1b-autopair.cpp` … 抜けた所に `"` を打つと Visual Studio が閉じる `"` も足すので `""` になった版（まだ 8 つのエラー）
- `steps/2-fixed.cpp` … `"` を 1 つにして直した版（0 エラー・出力は 3 行）

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
