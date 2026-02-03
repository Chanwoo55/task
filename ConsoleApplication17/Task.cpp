#include "Task.h"
Task::Task(const string& title, const string& description,
    const string& status, const string& priority,
    const string& deadline)
    : title(title), description(description), status(status),
    priority(priority), deadline(deadline) {
}
void Task::display() const {
    cout << "название: " << title << endl;
    cout << "описание: " << description << endl;
    cout << "статус: " << status << endl;
    cout << "приоритет: " << priority << endl;
    cout << "срок: " << deadline << endl;
}
void Task::setStatus(const string& newStatus) {
    status = newStatus;
}
string Task::getTitle() const {
    return title;
}

string Task::getDescription() const {
    return description;
}
string Task::getStatus() const {
    return status;
}
string Task::getPriority() const {
    return priority;
}
string Task::getDeadline() const {
    return deadline;
}