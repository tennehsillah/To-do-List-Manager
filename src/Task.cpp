#include "Task.h"

Task::Task() {
    id = 0;
    userId = 0;
    title = "";
    description = "";
    status = "Pending";
}

Task::Task(int id, int userId, std::string title, std::string description, std::string status) {
    this->id = id;
    this->userId = userId;
    this->title = title;
    this->description = description;
    this->status = status;
}

int Task::getId() const {
    return id;
}

int Task::getUserId() const {
    return userId;
}

std::string Task::getTitle() const {
    return title;
}

std::string Task::getDescription() const {
    return description;
}

std::string Task::getStatus() const {
    return status;
}

void Task::setTitle(const std::string &title) {
    this->title = title;
}

void Task::setDescription(const std::string &description) {
    this->description = description;
}

void Task::setStatus(const std::string &status) {
    this->status = status;
}

void Task::display() const {
    std::cout << "Task ID: " << id << "\n";
    std::cout << "Title: " << title << "\n";
    std::cout << "Description: " << description << "\n";
    std::cout << "Status: " << status << "\n";
    std::cout << "User ID: " << userId << "\n";
}
