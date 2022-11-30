#pragma once

class Theme {
public:
	int id;
	char name[20];

	Theme(const char* name);
	void print_theme();
	void modify_theme(const char* name);
	~Theme();
};

