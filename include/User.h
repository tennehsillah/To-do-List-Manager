#ifndef USER_H
#define USER_H

#include <string>
#include <iostream>

class User {
private:
    int id;
    std::string name;

public:
    User();
    User(int id, std::string name);

    int getId() const;
    std::string getName() const;

    void setName(const std::string &name);

    void display() const;
};

#endif
