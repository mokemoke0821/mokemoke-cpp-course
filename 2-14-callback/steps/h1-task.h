#pragma once
#include <string>
#include <vector>

struct Task {
    std::string name = "";
    bool done = false;
};

void show(const std::vector<Task>& tasks);
bool byName(const Task& a, const Task& b);
