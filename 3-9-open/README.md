# 3-9 ファイルを開く

もけもけとつくる C++アプリ講座・3-9 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

3-8 のコードの続きです。メニューに Open を足して、選んだ時に memo.txt の 1 行目を読み、枠に戻します。打つ・保存する・開くが、これで一回りします。

| 書き方 | 意味 | この回の行 |
|---|---|---|
| `AppendMenu(menu, MF_STRING, 4, L"Open");` と `if (wp == 4)` | メニューの項目 Open（番号 4）と、選んだ時の仕事。3-6 でやった形です | 65・37〜42 行目 |
| `std::wifstream f(L"memo.txt");`・`f.getline(buf, 100);`・`SetWindowText(edit, buf);` | 読む道具でファイルを開き、1 行を入れ物に読んで、枠に入れる | 38・40・41 行目 |

- `MyWindow/` … 動画の最後の状態のソリューション
- `steps/s0-start.cpp` … 直す前。3-8 の完成形です
- `steps/s1-menu.cpp` … メニューに Open を足した版。項目は出ますが、押しても何も起きません
- `steps/s2-open.cpp` … 完成形。枠に ab cd と打って Save、ef と打ち足して Open を選ぶと、枠の字が ab cd に戻ります（警告 0・エラー 0）
- `steps/b-shift.cpp` … 40 行目を `f >> buf;` にした版。ビルドは通りますが、空白の手前までしか読まないので、枠に戻るのは ab だけです
- `steps/k-wof.cpp` … 38 行目の `wifstream` を `wofstream` にした版。書く道具には `getline` が無いので、40 行目の C2039 でビルドが止まります

memo.txt が無い時に Open を選ぶと、枠は空になります（ファイルがあるかの確かめは、この回では扱っていません）。読むのは 1 行目だけです。この回は英数字だけで試しています。

## この回の約束

- 書く道具は `wofstream`、読む道具は `wifstream`。o と i の 1 字違いです
- 空白ごと 1 行を読む時は、`getline` を使います

開き方: Visual Studio で `MyWindow/MyWindow.slnx` を開き、F5（デバッグの開始）。
