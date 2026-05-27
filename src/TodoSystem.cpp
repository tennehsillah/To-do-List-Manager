#include "TodoSystem.h"
#include <iostream>
#include <limits>

using namespace std;

int TodoSystem::findUserIndexById(int userId) {
    for (int i = 0; i < (int)users.size(); i++) {
        if (users[i].getId() == userId) return i;
    }
    return -1;
}

int TodoSystem::generateUserId() {
    return (int)users.size() + 1;
}

int TodoSystem::generateTaskId() {
    return (int)tasks.size() + 1;
}

// ===== User operations =====

void TodoSystem::registerUser() {
    string name;
    cout << "Enter your name: ";
    cin.ignore();
    getline(cin, name);

    int id = generateUserId();
    users.push_back(User(id, name));

    cout << "User registered successfully. Your User ID is: " << id << "\n";
}

int TodoSystem::loginUser() {
    int userId;
    cout << "Enter your User ID: ";
    cin >> userId;

    int index = findUserIndexById(userId);
    if (index == -1) {
        cout << "User not found.\n";
        return 0;
    }

    cout << "Welcome, " << users[index].getName() << "!\n";
    return userId;
}

void TodoSystem::userAddTask(int userId) {
    string title, description;
    cout << "Enter Task Title: ";
    cin.ignore();
    getline(cin, title);
    cout << "Enter Task Description: ";
    getline(cin, description);

    int taskId = generateTaskId();
    Task t(taskId, userId, title, description, "Pending");
    tasks.push_back(t);

    cout << "Task added successfully. Task ID: " << taskId << "\n";
}

void TodoSystem::userViewMyTasks(int userId) {
    bool found = false;
    for (int i = 0; i < (int)tasks.size(); i++) {
        if (tasks[i].getUserId() == userId) {
            if (!found) {
                cout << "Your Tasks:\n";
            }
            found = true;
            cout << "------------------------\n";
            tasks[i].display();
        }
    }
    if (!found) {
        cout << "You have no tasks.\n";
    }
}

void TodoSystem::userUpdateTaskStatus(int userId) {
    int taskId;
    cout << "Enter Task ID to update: ";
    cin >> taskId;
    cin.ignore();

    for (int i = 0; i < (int)tasks.size(); i++) {
        if (tasks[i].getId() == taskId && tasks[i].getUserId() == userId) {
            string status;
            cout << "Enter new status (Pending/In Progress/Done): ";
            getline(cin, status);
            tasks[i].setStatus(status);
            cout << "Task status updated.\n";
            return;
        }
    }
    cout << "Task not found or does not belong to you.\n";
}

void TodoSystem::userDeleteTask(int userId) {
    int taskId;
    cout << "Enter Task ID to delete: ";
    cin >> taskId;

    for (int i = 0; i < (int)tasks.size(); i++) {
        if (tasks[i].getId() == taskId && tasks[i].getUserId() == userId) {
            tasks.erase(tasks.begin() + i);
            cout << "Task deleted.\n";
            return;
        }
    }
    cout << "Task not found or does not belong to you.\n";
}

// ===== Admin operations =====

void TodoSystem::adminViewAllUsers() {
    if (users.empty()) {
        cout << "No users found.\n";
        return;
    }
    for (int i = 0; i < (int)users.size(); i++) {
        cout << "------------------------\n";
        users[i].display();
    }
}

void TodoSystem::adminViewAllTasks() {
    if (tasks.empty()) {
        cout << "No tasks found.\n";
        return;
    }
    for (int i = 0; i < (int)tasks.size(); i++) {
        cout << "------------------------\n";
        tasks[i].display();
    }
}

// ===== Menus =====

void TodoSystem::userMenu() {
    int choice;
    do {
        cout << "\n--- User Menu ---\n";
        cout << "1. Register\n";
        cout << "2. Login and Manage Tasks\n";
        cout << "0. Back to Role Selection\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            registerUser();
        } else if (choice == 2) {
            int userId = loginUser();
            if (userId == 0) continue;

            int taskChoice;
            do {
                cout << "\n--- My Tasks Menu ---\n";
                cout << "1. Add Task\n";
                cout << "2. View My Tasks\n";
                cout << "3. Update Task Status\n";
                cout << "4. Delete Task\n";
                cout << "0. Logout\n";
                cout << "Enter choice: ";
                cin >> taskChoice;

                switch (taskChoice) {
                    case 1: userAddTask(userId); break;
                    case 2: userViewMyTasks(userId); break;
                    case 3: userUpdateTaskStatus(userId); break;
                    case 4: userDeleteTask(userId); break;
                    case 0: cout << "Logging out...\n"; break;
                    default: cout << "Invalid choice.\n"; break;
                }
            } while (taskChoice != 0);
        } else if (choice == 0) {
            cout << "Returning to role selection...\n";
        } else {
            cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}

void TodoSystem::adminMenu() {
    int choice;
    do {
        cout << "\n--- Admin Menu ---\n";
        cout << "1. View All Users\n";
        cout << "2. View All Tasks\n";
        cout << "0. Back to Role Selection\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: adminViewAllUsers(); break;
            case 2: adminViewAllTasks(); break;
            case 0: cout << "Returning to role selection...\n"; break;
            default: cout << "Invalid choice.\n"; break;
        }
    } while (choice != 0);
}

// ===== Main run =====

void TodoSystem::run() {
    int choice;
    do {
        cout << "\n=== ToDo List Manager ===\n";
        cout << "Select Role:\n";
        cout << "1. User\n";
        cout << "2. Admin\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: userMenu(); break;
            case 2: adminMenu(); break;
            case 0: cout << "Exiting system...\n"; break;
            default: cout << "Invalid choice.\n"; break;
        }
    } while (choice != 0);
}
