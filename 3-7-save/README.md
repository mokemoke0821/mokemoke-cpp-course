# 3-7 ファイルに保存する

もけもけとつくる C++アプリ講座・3-7 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

3-6 のコードの続きです。メニューに Save を足して、選んだ時に memo.txt というファイルを作り、中に Saved と書きます。

| 書き方 | 意味 | この回の行 |
|---|---|---|
| `AppendMenu(menu, MF_STRING, 3, L"Save");` と `if (wp == 3)` | メニューの項目 Save（番号 3）と、選んだ時の仕事。3-6 でやった形です | 54・29〜32 行目 |
| `#include <fstream>`・`std::wofstream f(L"memo.txt");`・`f << L"Saved";` | ファイルを開いて、字を書く。`w` の付いた `wofstream` は、`L` の付いた字を書く道具 | 2・30・31 行目 |

- `MyWindow/` … 動画の最後の状態のソリューション
- `steps/s0-start.cpp` … 直す前。3-6 の完成形です
- `steps/s1-save.cpp` … メニューに Save を足した版。項目は出ますが、押しても何も起きません
- `steps/s2-write.cpp` … 完成形。Save を選ぶと memo.txt が出来て、中に Saved と書かれます（警告 0・エラー 0）
- `steps/w-id2.cpp` … Save の番号だけ 2 にした版。ビルドは通りますが、Bye と同じ番号なので、Save を選ぶとプログラムが終わります
- `steps/k-narrow-l.cpp` … `wofstream` の `w` を消した版。`w` の付かない `ofstream` に `L` の付いた字を書こうとして、ビルドが止まります（今の設定＝C++20 の時）

F5 で動かした時、memo.txt はプロジェクトのフォルダ（main.cpp と同じ所）に出来ます。もう一度 Save を選ぶと、中身は Saved のまま書き直されます。メニューを選んだ時の動きは、窓に知らせを送る形で確かめています。

## この回の約束

- 項目を足す時の番号は、ほかの項目と重ねません。`if` で確かめる番号と同じにします
- `L` の付いた字を書く時は、`w` の付いた道具（`wofstream`）を使います

開き方: Visual Studio で `MyWindow/MyWindow.slnx` を開き、F5（デバッグの開始）。
