#ifndef TODO_SYSTEM_H
#define TODO_SYSTEM_H

#include <vector>
#include "User.h"
#include "Task.h"

class TodoSystem {
private:
    std::vector<User> users;
    std::vector<Task> tasks;

    int findUserIndexById(int userId);
    int generateUserId();
    int generateTaskId();

    // Menus
    void userMenu();
    void adminMenu();

    // User operations
    void registerUser();
    int loginUser(); // returns userId
    void userAddTask(int userId);
    void userViewMyTasks(int userId);
    void userUpdateTaskStatus(int userId);
    void userDeleteTask(int userId);

    // Admin operations
    void adminViewAllUsers();
    void adminViewAllTasks();

public:
    void run();
};

#endif
