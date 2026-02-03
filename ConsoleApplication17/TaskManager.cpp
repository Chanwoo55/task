#include "TaskManager.h"
#include <iostream>
void TaskManager::addTask(const string& title, const string& description,
    const string& status, const string& priority,
    const string& deadline) {
    Task newTask(title, description, status, priority, deadline);
    tasks.push_back(newTask);
    cout << "задача добавлена" << endl;
}
void TaskManager::showAllTasks() const {
    if (tasks.empty()) {
        cout << "список задач пуст" << endl;
        return;
    }
    for (size_t i = 0; i < tasks.size(); i++) {
        cout << "задача #" << i + 1 << endl;
        tasks[i].display();
    }
}
void TaskManager::showTasksByStatus(const string& statusFilter) const {
    bool found = false;
    for (size_t i = 0; i < tasks.size(); i++) {
        if (tasks[i].getStatus() == statusFilter) {
            if (!found) {
                cout << "задачи со статусом " << statusFilter << ":" << endl;
                found = true;
            }
            cout << "задача #" << i + 1 << endl;
            tasks[i].display();
        }
    }
    if (!found) {
        cout << "задач со статусом " << statusFilter << " не найдено" << endl;
    }
}
void TaskManager::showTasksByPriority(const string& priorityFilter) const {
    bool found = false;

    for (size_t i = 0; i < tasks.size(); i++) {
        if (tasks[i].getPriority() == priorityFilter) {
            if (!found) {
                cout << "задачи с приоритетом " << priorityFilter << ":" << endl;
                found = true;
            }
            cout << "задача #" << i + 1 << endl;
            tasks[i].display();
        }
    }
    if (!found) {
        cout << "задач с приоритетом " << priorityFilter << " не найдено" << endl;
    }
}
void TaskManager::changeTaskStatus(int index, const string& newStatus) {
    if (index >= 0 && index < tasks.size()) {
        tasks[index].setStatus(newStatus);
        cout << "статус задачи изменен" << endl;
    }
    else {
        cout << "неверный номер задачи" << endl;
    }
}
int TaskManager::getTaskCount() const {
    return tasks.size();
}