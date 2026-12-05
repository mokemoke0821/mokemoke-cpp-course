#pragma once
#include <string>
#include <vector>

struct Task {
    std::string name = "";
    bool done = false;
};

void show(const std::vector<Task>& tasks);
