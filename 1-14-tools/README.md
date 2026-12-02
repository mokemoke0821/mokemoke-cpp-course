# 1-14 特集「よく使う標準の道具」

もけもけとつくる C++アプリ講座・1-14 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

新しいプロジェクトで作ります。「やりたい事」から道具を引く特集回です。

| やりたい事 | 道具 | 書き方の例（完成形の行） | 要る #include |
|---|---|---|---|
| 並べ替えたい | `std::sort` | `std::sort(nums.begin(), nums.end());`（13 行目） | 7 行目 `<algorithm>` |
| 大きい方を知りたい | `std::max` | `int big = std::max(85, 72);`（18 行目） | 7 行目 `<algorithm>` |
| 差の大きさを知りたい | `std::abs` | `int gap = std::abs(72 - 85);`（20 行目） | 8 行目 `<cstdlib>` |
| 数を文字にしたい | `std::to_string` | `std::string text = std::to_string(big);`（22 行目） | 5 行目 `<string>` |
| 文字を数にしたい | `std::stoi` | `int num = std::stoi("42");`（24 行目） | 5 行目 `<string>` |

- `HelloWorld/` … 動画の最後の状態のソリューション
- `steps/1-tools.cpp` … 完成形。動かすと `3 5 7 9`／`85`／`13`／`85 points`／`43` の 5 行が出ます（警告 0・エラー 0）
- `steps/2-noabs.cpp` … 20 行目の `std::abs` を外した版。エラーは 0 件で動いてしまい、3 行目が `-13` になります
- `steps/3-noalgo.cpp` … 7 行目の `#include <algorithm>` を消した版（エラー一覧〔ビルド + IntelliSense〕では 3 エラーで、一番上は E0135・13 行目）
- `steps/input-none.txt` … 入力はありません（空のファイル）

## 小さなお題の答え

- `quiz/q1.cpp` … 85・72・90 の一番大きい数。`std::max` を 2 回使って `90` を出します。`quiz/q1-max.cpp` は 3 つ目を比べ忘れた版で、`85` になります
- `quiz/q2.cpp` … 4・8・1 の一番小さい数。並べ替えてから 0 番を見て `1` を出します。`quiz/q2-nosort.cpp` は並べ替えを忘れた版で、`4` になります

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
