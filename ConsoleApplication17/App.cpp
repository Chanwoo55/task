#include "App.h"
#include <iostream>
#include <limits>
void App::showMenu() {
    cout << "1. добавить задачу" << endl;
    cout << "2. просмотреть все задачи" << endl;
    cout << "3. фильтровать задачи" << endl;
    cout << "4. изменить статус задачи" << endl;
    cout << "5. выход" << endl;
    cout << "выберите пункт: ";
}
void App::addTask() {
    string title, description, status, priority, deadline;
    cout << "введите название: ";
    cin.ignore();
    getline(cin, title);
    cout << "введите описание: ";
    getline(cin, description);
    cout << "введите статус: ";
    getline(cin, status);
    cout << "введите приоритет: ";
    getline(cin, priority);
    cout << "введите срок выполнения: ";
    getline(cin, deadline);
    taskManager.addTask(title, description, status, priority, deadline);
}
void App::viewTasks() {
    cout << "список всех задач" << endl;
    taskManager.showAllTasks();
}
void App::filterTasks() {
    int choice;
    cout << "1. по статусу" << endl;
    cout << "2. по приоритету" << endl;
    cout << "выберите вариант: ";
    if (!(cin >> choice)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "неверный ввод" << endl;
        return;
    }
    cin.ignore();
    if (choice == 1) {
        string statusFilter;
        cout << "введите статус для фильтрации: ";
        getline(cin, statusFilter);
        taskManager.showTasksByStatus(statusFilter);
    }
    else if (choice == 2) {
        string priorityFilter;
        cout << "введите приоритет для фильтрации: ";
        getline(cin, priorityFilter);
        taskManager.showTasksByPriority(priorityFilter);
    }
    else {
        cout << "неверный выбор" << endl;
    }
}
void App::changeTaskStatus() {
    if (taskManager.getTaskCount() == 0) {
        cout << "список задач пуст" << endl;
        return;
    }
    taskManager.showAllTasks();
    int taskNumber;
    cout << "введите номер задачи для изменения статуса: ";
    if (!(cin >> taskNumber)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "неверный ввод" << endl;
        return;
    }
    if (taskNumber < 1 || taskNumber > taskManager.getTaskCount()) {
        cout << "неверный номер задачи" << endl;
        return;
    }
    cin.ignore();
    string newStatus;
    cout << "введите новый статус: ";
    getline(cin, newStatus);
    taskManager.changeTaskStatus(taskNumber - 1, newStatus);
}
void App::run() {
    bool running = true;
    while (running) {
        showMenu();

        int choice;
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "неверный ввод введите число от 1 до 5" << endl;
            continue;
        }
        switch (choice) {
        case 1:
            addTask();
            break;
        case 2:
            viewTasks();
            break;
        case 3:
            filterTasks();
            break;
        case 4:
            changeTaskStatus();
            break;
        case 5:
            running = false;
            cout << "выход из программы" << endl;
            break;
        default:
            cout << "неверный выбор" << endl;
            break;
        }
    }
}