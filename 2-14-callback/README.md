# 2-14 関数を、ほかの関数に渡す

もけもけとつくる C++アプリ講座・2-14 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

2-13 のコード（ToDo メモ）の続きです。メモを名前の順に並べてから、一覧に出します。並べるのは 1-14 で使った `std::sort` で、「どちらを前にするか」を決める関数を自分で書いて、その名前を渡します。

| 書き方 | 意味 | この回の行 |
|---|---|---|
| `bool byName(const Task& a, const Task& b)` | a を b より前にする時に true を返す、比べる関数 | `task.h`・`task.cpp` |
| `std::sort(tasks.begin(), tasks.end(), byName);` | 並べる時に、`byName` を使ってもらう（かっこを付けずに、名前だけ渡す） | `HelloWorld.cpp` の 28〜29 行目 |
| `a.name < b.name` | 文字列どうしを、辞書の順で比べる | `task.cpp` の `byName` の中 |

- `HelloWorld/` … 動画の最後の状態のソリューション
- `steps/0-prev.cpp`・`steps/h0-task.h`・`steps/c0-task.cpp` … 直す前。2-13 の完成形です
- `steps/1-algo.cpp` … `#include <algorithm>` を足した版（`std::sort` を使うため）
- `steps/h1-task.h`・`steps/c1-task.cpp` … 比べる関数 `byName` を足した版
- `steps/2-sort.cpp` … 完成形。一覧を出す前に `std::sort` で並べます（警告 0・エラー 0）
- `steps/2p-paren.cpp` … `byName()` と、かっこを付けて渡した版。ビルドで止まります（C2660）
- `steps/cr-task.cpp` … `byName` の中を `>` と書いた版。エラーは 0 件で動いてしまい、逆の順に並びます
- `steps/input-*.txt` … 確かめに使った入力の並び（`input-s.txt` は walk dog・buy milk・read book の順に足して一覧を出します）

## 止めて、だれが呼んだかを見る

1. `task.cpp` の `byName` の中の `return` の行に F9 で印を置き、F5 で始めます
2. メモを 2 つ以上足してから、メニューで 2 を打つと、`byName` の中で止まります
3. 「呼び出し履歴」を見ると、`byName` の下に `[外部コード]`、その下に `main` が並びます。自分では `byName` を呼んでいないのに、`std::sort` の中から呼ばれている事が分かります
4. 見終わったら Shift + F5 で止めます

## この回の約束

- 関数を渡す時は、名前だけを書きます。かっこを付けると「いま呼ぶ」になります
- 渡した関数は、渡した先が、必要な時に呼びます

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
