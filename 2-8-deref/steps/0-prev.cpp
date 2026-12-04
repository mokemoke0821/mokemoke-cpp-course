// HelloWorld.cpp : このファイルには 'main' 関数が含まれています。プログラム実行の開始と終了がそこで行われます。
//

#include <iostream>

int share(int total, int people)
{
    return total / people;
}

void more(int left, int& eaten)
{
    int* a = &left;
    int* b = &eaten;
    left = left - 1;
    eaten = eaten + 1;
}

int main()
{
    int snacks = 0;
    std::cout << "Snacks? ";
    std::cin >> snacks;
    int total = snacks * 2;
    int each = share(total, 3);
    std::cout << each << " each\n";
    int count = 0;
    while (count < each) {
        std::cout << "Yum!\n";
        count = count + 1;
    }
    int box = 8;
    int* p = &box;
    int* q = &count;
    if (p == q) {
        std::cout << "Same place!\n";
    }
    more(box, count);
    std::cout << box << " box\n";
    std::cout << count << " count\n";
    std::cout << "Done!\n";
}

// プログラムの実行: Ctrl + F5 または [デバッグ] > [デバッグなしで開始] メニュー
// プログラムのデバッグ: F5 または [デバッグ] > [デバッグの開始] メニュー

// 作業を開始するためのヒント: 
//    1. ソリューション エクスプローラー ウィンドウを使用してファイルを追加/管理します 
//   2. チーム エクスプローラー ウィンドウを使用してソース管理に接続します
//   3. 出力ウィンドウを使用して、ビルド出力とその他のメッセージを表示します
//   4. エラー一覧ウィンドウを使用してエラーを表示します
//   5. [プロジェクト] > [新しい項目の追加] と移動して新しいコード ファイルを作成するか、[プロジェクト] > [既存の項目の追加] と移動して既存のコード ファイルをプロジェクトに追加します
//   6. 後ほどこのプロジェクトを再び開く場合、[ファイル] > [開く] > [プロジェクト] と移動して .sln ファイルを選択します
