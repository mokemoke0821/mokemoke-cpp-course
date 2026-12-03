# 2-5 まちがった入力でも止まらないようにする

もけもけとつくる C++アプリ講座・2-5 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

1-6 のコード（数当て）の続きです。数を打つ所に `abc` と打たれると止まってしまうので、止まった所を見て原因を確かめ、`try` と `catch` で「一言出して、もう一度聞く」形に直します。

| 打った物 | 出た物（完成形） |
|---|---|
| 9 | `Too big!` |
| 3 | `Too small!` |
| abc | `Try a number!` |
| 何も打たずに Enter | `Try a number!` |
| 99999999999 | `Try a number!` |
| 12abc | `Too big!` |
| -5 | `Too small!` |
| 7 | `You got it!` |

- `HelloWorld/` … 動画の最後の状態のソリューション
- `steps/0-prev.cpp` … 直す前。1-6 の完成形そのものです
- `steps/1-plain.cpp` … 受け取り方を `std::getline` と `std::stoi` に替えた版。`abc` と打つと、例外で止まります
- `steps/2-try.cpp` … 完成形。15〜24 行目を `try { … } catch (...) { … }` にした版（警告 0・エラー 0）
- `steps/3-narrow.cpp` … 比べる `if` を `try` の外に書いた版。エラーは 0 件で動いてしまい、9 の後に `abc` と打つと、`Try a number!` の後に、前の 9 の `Too big!` がもう一度出ます
- `steps/4-empty.cpp` … 22 行目を `catch ()` と、かっこの中を空にした版（エラー一覧〔ビルド + IntelliSense〕では 2 エラー・C2310 と E0531・どちらも 22 行目）
- `steps/input-*.txt` … 確かめに使った入力の並び

## この回の約束

- `catch (...)` の点 3 つは「どんな例外でも受ける」です。大きすぎる数（99999999999）も、同じ `Try a number!` になります。この回では分けません
- `12abc` は、頭の 12 までが数として読まれます
- 例外で止まった時は、上の「スタック フレーム」の一覧で `main` を選ぶと、自分が書いた行に戻れます

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
