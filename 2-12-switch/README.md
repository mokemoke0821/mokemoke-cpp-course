# 2-12 番号ごとに、する事を分ける

もけもけとつくる C++アプリ講座・2-12 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

1-17 のコード（ToDo メモ）の続きです。変えるのは `HelloWorld.cpp` だけです。メニューの番号で分かれていた `if` と `else if` の並びを、`switch`・`case`・`break` で書き直します。

| 書き方 | 意味 |
|---|---|
| `switch (cmd) { ... }` | `cmd` の値で、行き先を分ける |
| `case 1:` | 値が 1 の時は、ここから始める |
| `break;` | ここで `switch` を抜ける |

- `HelloWorld/` … 動画の最後の状態のソリューション（`task.h`・`task.cpp` は 1-17 のまま）
- `steps/0-prev.cpp` … 直す前。`if` と `else if` で分けている版です
- `steps/1-noblock.cpp` … `case 1:` の中に、そのまま `Task t;` を書いた版。ビルドで止まります（C2360）
- `steps/1b-brace1.cpp` … 動画で波かっこを打っている途中の版です
- `steps/2-switch.cpp` … 完成形。`case 1:` の中身を波かっこ `{ }` で囲みます（警告 0・エラー 0）
- `steps/3-nobreak.cpp` … `case 1` の `break;` を消した版。ビルドは通って動いてしまい、1 つ足すたびに一覧も出ます（下の `case 2` へそのまま進むため）
- `steps/1-task.h`・`steps/1-task.cpp` … 1-17 のままの 2 つのファイル
- `steps/input-*.txt` … 確かめに使った入力の並び

## この回の約束

- `case` の終わりには `break;` を書きます。書き忘れても、ビルドは止まりません
- `case` の中で変数を作る時は、その `case` の中身を波かっこで囲みます
- 動きがおかしい時は、`switch` の行に F9 で印を置いて F10 で 1 行ずつ進めると、`break;` の後にどこへ行くかが見えます

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
