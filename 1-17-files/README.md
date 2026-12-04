# 1-17 ファイルを分ける

もけもけとつくる C++アプリ講座・1-17 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

1-16 の ToDo メモの続きです。1 つのファイルに書いていた `struct Task` と `show` を、`task.h`（形と、関数の名前だけ）と `task.cpp`（関数の中身）に分けます。動きは 1-16 と同じです。

打った物（1 行ずつ Enter）: `1`・`buy milk`・`1`・`walk dog`・`3`・`0`・`2`・`4`

```
1 add 2 list
3 done 4 end
Menu? 1
Name? buy milk
Menu? 1
Name? walk dog
Menu? 3
No? 0
Menu? 2
0 buy milk 1
1 walk dog 0
Menu? 4
```

- `HelloWorld/` … 動画の最後の状態のソリューション（`HelloWorld.cpp`・`task.h`・`task.cpp` の 3 つ）
- `steps/0-prev.cpp` … 分ける前。1 つのファイルに全部書いてある版です
- `steps/1-main.cpp`・`steps/1-task.h`・`steps/1-task.cpp` … 分けた後の 3 つ（`HelloWorld/` の中身と同じ）
- `steps/2-copy.cpp` … `show` の中身を `HelloWorld.cpp` に残したままの版。`task.cpp` にも同じ関数があるので、ビルドで LNK2005（同じ物が 2 か所にある）になります
- `steps/input-*.txt` … 確かめに使った入力の並び

## この回の約束

- `task.h` には、まとまりの形（`struct Task`）と、関数の名前の行（`void show(std::vector<Task> tasks);`）だけを書きます。関数の中身は `task.cpp` に 1 回だけ書きます
- 使う側は、`#include "task.h"` と書きます（自分で作ったファイルは、二重引用符で囲みます）
- やる事の名前は、英数字と空白で打ちます

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
