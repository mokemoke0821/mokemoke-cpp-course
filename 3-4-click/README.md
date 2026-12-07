# 3-4 クリックに反応する

もけもけとつくる C++アプリ講座・3-4 のサンプル（Visual Studio Community 2026 18.12.1・MSVC 14.52.37025・x64 Debug で確認）。

3-3 のコードの続きです。窓の中を左クリックすると、窓の題が Clicked! に変わります。右クリックすると、元の Hello Window に戻ります。

| 書き方 | 意味 | この回の行 |
|---|---|---|
| `case WM_LBUTTONDOWN:`・`case WM_RBUTTONDOWN:` | 左クリック・右クリックの知らせ | 14・17 行目 |
| `SetWindowText(hwnd, L"Clicked!");` | `hwnd` の窓の題を変える。`hwnd` は「どの窓か」を表す値です | 15 行目 |

- `MyWindow/` … 動画の最後の状態のソリューション
- `steps/s0-start.cpp` … 直す前。3-3 の完成形です
- `steps/s1-click.cpp` … 左クリックで題が Clicked! に変わる版
- `steps/s2-right.cpp` … 完成形。右クリックで題を戻します（警告 0・エラー 0）
- `steps/k-nohwnd2.cpp` … `SetWindowText` の `hwnd` を書き忘れた版。ビルドで止まります（C2660）
- `steps/k-noret3.cpp` … 右クリックの `case` の `return 0;` を書き忘れた版。エラーは 0 件で動いてしまい、右クリックするとプログラムが終わります（下の `case WM_DESTROY` へ進むため。2-12 の `break` の付け忘れと同じ形です）

クリックした時の動きは、窓に「クリックの知らせ」を送る形で確かめています。

## この回の約束

- `case` の終わりには `return 0;` を書きます。忘れると、下の `case` へ進みます
- どの窓の題を変えるかは、1 つ目の `hwnd` で渡します

開き方: Visual Studio で `MyWindow/MyWindow.slnx` を開き、F5（デバッグの開始）。
