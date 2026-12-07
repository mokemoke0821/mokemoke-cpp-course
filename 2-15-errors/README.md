# 2-15 特集「よく出るエラーの読み方」

もけもけとつくる C++アプリ講座・2-15 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

シーズン 2 の締めの特集回です。エラー一覧の読み方の型と、これまでの回に出たエラーを番号から引ける表、お題の答えを置いています。この回で新しく書いたコードはありません（お題のコードは 2-10 の `p.name` の版と同じです）。

## エラー一覧の読み方の型

1. 番号・文・ファイル・行を読む（0-3・1-17）
2. 一番上から直す（0-3）
3. 行が変なら、1 行上も見る（0-2）

## 番号から引く表（これまでの回に出たエラー）

| 番号 | 言っている事 | 最初に見る所 | 出た回 |
|---|---|---|---|
| C2143 | ; が無い | 1 行上の終わり | 0-2 |
| C2065 | 知らない名前 | つづり | 1-1 |
| C2039 | 中に無い名前 | . の後ろ | 1-10 |
| C2440 | 型が合わない | = の左右 | 1-12 |
| C2660 | 渡す数が違う | ( ) の中 | 2-14 |

エラーの文は、その回の Visual Studio に出た字のままです。

- C2143（0-2・9 行目）: 構文エラー: ';' が '}' の前にありません。
- C2065（1-1・9 行目）: 'string': 定義されていない識別子です。
- C2039（1-10・27 行目）: 'pushback': 'std::vector<int,std::allocator<int>>' のメンバーではありません
- C2440（1-12・17 行目）: '初期化中': 'const char [2]' から 'char' に変換できません。
- C2660（2-14・29 行目）: 'byName': 関数に 0 個の引数を指定できません。

## 番号の頭の字

| 頭の字 | 意味 |
|---|---|
| C | ビルドで見つかったエラー。「行」の列に場所が出ます（0-3） |
| E | 書いている途中に見つかった物（IntelliSense）。一覧の「ビルド + IntelliSense」では、同じ所が 2 行になる事があります（2-14） |
| LNK | ファイルをつなぐ最後の段のエラー。「行」の列で場所を示しません（1-17） |
| 警告 | ビルドが成功でも一覧に出ます。2-12 では、警告が `break` の付け忘れを知らせていました |

## お題の答え

<details>
<summary>答えを見る</summary>

お題は 2-10 の `p.name` の版です（ビルドのエラーは C2228・18 行目。エラー一覧には IntelliSense の E0153 も並びます）。

- 最初に見る所: 18 行目の `p.name`。17 行目の `p` は `Task*`（まとまりを指すポインタ）
- 直す: 18 行目を次のようにします（`quiz/q1.cpp`）

```cpp
    std::cout << p->name << "\n";
```

</details>

## このフォルダの中身

- `HelloWorld/` … お題のコードのソリューション。ビルドすると、エラー一覧に C2228 が出ます
- `steps/1-quiz.cpp` … お題のコード（`HelloWorld/` の中と同じ）
- `quiz/q1.cpp` … お題の答え
- `steps/9-c2143.cpp`・`9-c2065.cpp`・`9-c2039.cpp`・`9-c2440.cpp`・`9-c2660.cpp`（と `9-c2660-task.h`・`9-c2660-task.cpp`）… 表のエラーを確かめ直すのに使った版

## 出典（Microsoft Learn）

- コンパイラ エラー C2143: https://learn.microsoft.com/ja-jp/cpp/error-messages/compiler-errors-1/compiler-error-c2143
- コンパイラ エラー C2065: https://learn.microsoft.com/ja-jp/cpp/error-messages/compiler-errors-1/compiler-error-c2065
- コンパイラ エラー C2039: https://learn.microsoft.com/ja-jp/cpp/error-messages/compiler-errors-1/compiler-error-c2039
- コンパイラ エラー C2440: https://learn.microsoft.com/ja-jp/cpp/error-messages/compiler-errors-1/compiler-error-c2440
- コンパイラ エラー C2660: https://learn.microsoft.com/ja-jp/cpp/error-messages/compiler-errors-2/compiler-error-c2660
- エラー一覧ウィンドウ: https://learn.microsoft.com/ja-jp/visualstudio/ide/reference/error-list-window
- C/C++ のビルド エラー: https://learn.microsoft.com/ja-jp/cpp/error-messages/compiler-errors-1/c-cpp-build-errors
- リンカー ツールのエラーと警告: https://learn.microsoft.com/ja-jp/cpp/error-messages/tool-errors/linker-tools-errors-and-warnings

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、上の「ビルド」のメニューからビルドします。
