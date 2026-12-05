#include <iostream>
#include "task.h"

void show(std::vector<Task>& tasks)
{
    for (int i = 0; i < tasks.size(); i++) {
        std::cout << i << " ";
        std::cout << tasks[i].name << " ";
        std::cout << tasks[i].done << "\n";
    }
}
