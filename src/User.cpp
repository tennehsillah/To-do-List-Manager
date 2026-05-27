#include "User.h"

User::User() {
    id = 0;
    name = "";
}

User::User(int id, std::string name) {
    this->id = id;
    this->name = name;
}

int User::getId() const {
    return id;
}

std::string User::getName() const {
    return name;
}

void User::setName(const std::string &name) {
    this->name = name;
}

void User::display() const {
    std::cout << "User ID: " << id << "\n";
    std::cout << "Name: " << name << "\n";
}
