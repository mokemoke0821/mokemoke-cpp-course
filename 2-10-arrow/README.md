# 2-10 ポインタから、中身を取り出す

もけもけとつくる C++アプリ講座・2-10 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

1-15 の最初のコード（`Task t` に `buy milk`）の続きです。まとまり（`struct`）の場所を `Task*` の変数に入れ、`->` で中身を読み書きします。関数にまとまりの場所を渡して、関数の中から元のまとまりを変えます。

完成形の出力（入力はありません）:

```
buy milk
buy milk 1
walk dog 1
```

- `HelloWorld/` … 動画の最後の状態のソリューション
- `steps/0-prev.cpp` … 1-15 の最初のコードそのものです
- `steps/1-ptr.cpp` … 17 行目に `Task* p = &t;` を足した版
- `steps/2-star.cpp` … `(*p).name` で名前を出す版（2-8 の `*` でたどってから、ドットで取り出す）
- `steps/2b-arrow.cpp` … 同じ行を `p->name` と書いた版。出力は `2-star.cpp` と同じです
- `steps/2c-dot.cpp` … `p.name` と、ポインタにドットで書いた版（C2228・18 行目）
- `steps/3-write.cpp` … `p->done = true;` を足した版。`t` の `done` が変わります
- `steps/4-func.cpp` … `void finish(Task* item)` を作り、`finish(&w);` と場所を渡す版
- `steps/4b-copy.cpp` … `void finish(Task item)` と、写しで受けてしまった版。エラーは 0 件で動いてしまい、`walk dog 0` と出ます（変わったのは写しの方です）
- `steps/4c-copyA.cpp`〜`steps/4f-revB.cpp` … 動画で 1 行ずつ打ち直している途中の版です（ビルドが通らない版を含みます）
- `steps/5-check.cpp` … 完成形。`finish` の中で `if (item != nullptr)` と確かめるので、`finish(nullptr);` と呼んでも止まりません

## この回の約束

- まとまりそのものにはドット（`t.name`）、まとまりを指すポインタにはアロー（`p->name`）を使います
- `p->name` は `(*p).name` の短い書き方で、意味は同じです
- 場所の番号は、動かすたびに変わります
- 2-4 の「参照で受ける」形でも、関数の中から元のまとまりを変えられます。使い分けは、次の 2-11 で扱います

開き方: Visual Studio で `HelloWorld/HelloWorld.slnx` を開き、Ctrl+F5（デバッグなしで開始）。
