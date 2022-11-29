#pragma once

struct User {
	int id;
	char name[20];

	User(const char* name, int id = 0);
	void print_user();
	void modify_user(const char* name);
	static void delete_user(User* user);
};


