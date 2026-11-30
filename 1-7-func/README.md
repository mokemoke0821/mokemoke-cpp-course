# 1-7 関数にまとめる

もけもけとつくる C++アプリ講座・1-7 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

- `HelloWorld/` … 動画の最後の状態のソリューション（1-6 の数当てゲームの、ヒントを出す 5 行を関数 `hint` にまとめた版。動きは 1-6 と同じ）
- `steps/1-nopass.cpp` … 名前をつけて外に出しただけの版。6 行目が `void hint()`、22 行目が `hint();` で、値を渡していません（ビルドするとエラー 11 件・C2065 ほか。エラー一覧〔ビルド + IntelliSense〕では 13 エラーで、一番上は E0020・8 行目）
- `steps/2-func.cpp` … 完成形。6 行目 `void hint(int guess, int answer)`、22 行目 `hint(guess, answer);`。`3`・`9`・`7` の順に打つと、出力は `Too small!`／`Too big!`／`You got it!`
- `steps/3-sigonly.cpp` … 6 行目だけを書いた、直す途中の版（22 行目が `hint();` のまま。ビルドするとエラー 1 件 C2660・22 行目）
- `steps/4-swap.cpp` … 22 行目を `hint(answer, guess);` と、渡す順を逆にした版。エラーは 0 件で動いてしまい、`3` を打つと `Too big!` と、ヒントが逆になります
- `steps/input-1-play.txt` … 動画で打った入力（3・9・7）

値は、名前ではなく順番で渡ります（1 つ目は 1 つ目に、2 つ目は 2 つ目に）。

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
