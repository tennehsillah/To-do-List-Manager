#ifndef TASK_H
#define TASK_H

#include <string>
#include <iostream>

class Task {
private:
    int id;
    int userId;
    std::string title;
    std::string description;
    std::string status; // "Pending", "In Progress", "Done"

public:
    Task();
    Task(int id, int userId, std::string title, std::string description, std::string status);

    int getId() const;
    int getUserId() const;
    std::string getTitle() const;
    std::string getDescription() const;
    std::string getStatus() const;

    void setTitle(const std::string &title);
    void setDescription(const std::string &description);
    void setStatus(const std::string &status);

    void display() const;
};

#endif
