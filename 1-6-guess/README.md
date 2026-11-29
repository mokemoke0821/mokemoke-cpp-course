# 1-6 数当てゲームをつくろう

もけもけとつくる C++アプリ講座・1-6 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

- `HelloWorld/` … 動画の最後の状態のソリューション（1-5 の HelloWorld の `main` の中を書き直して、数当てゲームにした版）
- `steps/1-step1.cpp` … 小さく作った版。8〜14 行目が新しく書く 7 行（当たるまで `Guess? ` と聞くだけ）。`3`・`9`・`7` の順に打つと、`Guess? ` が 3 回出て、最後に `You got it!`
- `steps/2-guess.cpp` … 完成形。13〜17 行目にヒントの 5 行（`if` と `else if`）を足した版。`3`・`9`・`7` の順に打つと、出力は `Too small!`／`Too big!`／`You got it!`
- `steps/3-elseif.cpp` … 15 行目の `else if` を `elseif` とつなげた版（ビルドするとエラー 8 件・C3861 ほか。エラー一覧〔ビルド + IntelliSense〕では 10 エラーで、一番上は E0020・15 行目）
- `steps/4-swap.cpp` … 13 行目の `>` と 15 行目の `<` を逆にした版。エラーは 0 件で動いてしまい、`3` を打つと `Too big!`、`9` を打つと `Too small!` と、ヒントが逆になります
- `steps/5-swap13.cpp` … 13 行目だけを逆にした、直す途中の版（`3` で `Too big!`、`9` では何も出ません）
- `steps/input-1-play.txt` … 動画で打った入力（3・9・7）

当てる数は、コードに書いた決まった数（8 行目の `7`）です。数は半角の数字で打ちます。

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
