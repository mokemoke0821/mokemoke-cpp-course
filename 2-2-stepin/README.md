# 2-2 関数の中まで追いかける

もけもけとつくる C++アプリ講座・2-2 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

2-1 のコードの続きです。割り算を、値を返す関数 `share` にまとめます。そのあと、関数を呼ぶ行で止めて F11（ステップ イン）で中に入り、渡した値と、返る値を見ます。

- `HelloWorld/` … 動画の最後の状態のソリューション
- `steps/0-prev.cpp` … 直す前。2-1 の完成形そのものです
- `steps/1-func.cpp` … 完成形。6〜9 行目に `int share(int total, int people)` を書き、17 行目を `int each = share(total, 3);` にした版。5 を打つと `3 each`、`Yum!` が 3 回、`Done!` と出ます（警告 0・エラー 0）
- `steps/2-swap.cpp` … 17 行目を `share(3, total)` と、渡す順を逆に書いた版。エラーは 0 件で動いてしまい、5 を打つと `0 each` になります。17 行目で止めて F11 で中に入ると、`total` が 3、`people` が 10 と、逆に入っているのが見えます
- `steps/3-noret.cpp`・`steps/4-retvar.cpp`・`steps/5-discard.cpp` … 動画では使っていない、ほかの書きまちがいの版です（17 行目で返った値を受け取らない／8 行目で割らずに返す／17 行目で返った値を使わない）
- `steps/input-5.txt` … 確かめに使った入力

## この回のキー

| キー | する事 |
|---|---|
| F9 | 行に印（ブレークポイント）を置く・外す |
| F5 | デバッグを始める・続ける |
| F11 | 1 行進む（関数の中に入る） |
| F10 | 1 行進む（関数の中には入らない） |
| Shift + F5 | デバッグを止める |

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
