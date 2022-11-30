#pragma once

class User {
public:
	int id;
	char name[20];

	User(const char* name, int id = 0);
	void print_user();
	void modify_user(const char* name);
	~User();
};


