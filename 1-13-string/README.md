# 1-13 文字をあつかう

もけもけとつくる C++アプリ講座・1-13 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

1-2「入力と出力」のコードの続きです。空白の入った名前を、1 行まるごと受け取れるようにします。

- `HelloWorld/` … 動画の最後の状態のソリューション
- `steps/0-ask.cpp` … 直す前。1-2 の完成形そのものです（名前と数を `>>` で受け取る）。`mikan neko` と打つと、後ろの `neko` が次の入力に回ります
- `steps/1-line.cpp` … 12 行目の `std::cin >> name;` を `std::getline(std::cin, name);` にした最初の版。空白ごと受け取ります
- `steps/2-join.cpp` … 完成形。18〜20 行目で、名札（`"[" + name + "]"`）と、名前の文字の数（`name.size()`）を出します。`mikan neko` と `5` を打つと、`[mikan neko]` と `10 chars` が出ます（警告 0・エラー 0）
- `steps/3-args.cpp` … 12 行目の ( ) の中の順を逆に書いた版（エラー一覧〔ビルド + IntelliSense〕では 2 エラーで、一番上は E0304・12 行目）
- `steps/4-m1.cpp` … `Snacks?` を出す行を 11 行目へ動かした途中の版
- `steps/5-late.cpp` … 数を先に聞く並べ方にした版。エラーは 0 件で動いてしまい、名前を打つ前に、名前が空のまま進みます
- `steps/input-*.txt` … 確かめに使った入力（`mikan neko`・`Mike Lee Jr`・`mikan` など）

名前は英数字と空白で打ちます（日本語の入力は、この回では扱いません）。

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
