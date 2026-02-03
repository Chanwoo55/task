#pragma once
#include <iostream>
#include <string>
using namespace std;
class Task {
private:
    string title;
    string description;
    string status;
    string priority;
    string deadline;
public:
    Task(const string& title, const string& description,
        const string& status, const string& priority,
        const string& deadline);
    void display() const;
    void setStatus(const string& newStatus);
    string getTitle() const;
    string getDescription() const;
    string getStatus() const;
    string getPriority() const;
    string getDeadline() const;
};
