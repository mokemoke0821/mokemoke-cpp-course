// HelloWorld.cpp : このファイルには 'main' 関数が含まれています。プログラム実行の開始と終了がそこで行われます。
//

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include "task.h"

int main()
{
    std::vector<Task> tasks;
    std::string line = "";
    int cmd = 0;
    const int quit = 4;
    std::cout << "1 add 2 list\n";
    std::cout << "3 done 4 end\n";
    while (cmd != quit) {
        std::cout << "Menu? ";
        std::getline(std::cin, line);
        cmd = std::stoi(line);
        if (cmd == 1) {
            Task t;
            std::cout << "Name? ";
            std::getline(std::cin, t.name);
            tasks.push_back(t);
        } else if (cmd == 2) {
            std::sort(tasks.begin(),
                tasks.end(), byName());
            show(tasks);
        } else if (cmd == 3) {
            std::cout << "No? ";
            std::getline(std::cin, line);
            int n = std::stoi(line);
            if (n < tasks.size()) {
                tasks[n].done = true;
            }
        }
    }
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
