#include <iostream>
#include "task.h"

void show(const std::vector<Task>& tasks)
{
    int n = 0;
    for (int i = 0; i < tasks.size(); i++) {
        std::cout << i << " ";
        std::cout << tasks[i].name << " ";
        std::cout << tasks[i].done << "\n";
        if (tasks[i].done == true) {
            n++;
        }
    }
    std::cout << n << " done\n";
}

bool byName(const Task& a, const Task& b)
{
    return a.name < b.name;
}
