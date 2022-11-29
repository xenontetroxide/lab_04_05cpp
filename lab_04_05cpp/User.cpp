#include "User.h"
#include <iostream>

User::User(const char* name, int id)
{
    strcpy_s(this->name, name);
    this->id = id;
}

void User::print_user()
{
    std::cout << "Информация о пользователе:\n";
    std::cout << id << ", " << name << std::endl;
}

void User::modify_user(const char* name)
{
    strcpy_s(this->name, name);
}

void User::delete_user(User* user)
{
    if (user != nullptr) {
        free(user);
        user = nullptr;
    }
}
