#pragma once
#include "Task.h"
#include <vector>
using namespace std;
class TaskManager {
private:
    vector<Task> tasks;
public:
    void addTask(const string& title, const string& description,
        const string& status, const string& priority,
        const string& deadline);
    void showAllTasks() const;
    void showTasksByStatus(const string& statusFilter) const;
    void showTasksByPriority(const string& priorityFilter) const;
    void changeTaskStatus(int index, const string& newStatus);
    int getTaskCount() const;
};