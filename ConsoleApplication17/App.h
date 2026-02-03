#pragma once
#include "TaskManager.h"
using namespace std;
class App {
private:
    TaskManager taskManager;
    void showMenu();
    void addTask();
    void viewTasks();
    void changeTaskStatus();
    void filterTasks();
public:
    void run();
};
