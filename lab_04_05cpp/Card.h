#pragma once
#include <string>
#include "utils.h"

class Card {
protected:
	static int max_card_id;
	std::string	question;
	std::string	answer;
	int box;
	int id;
	float last_checked;

public:
	Card(const char* question, const char* answer, int box, int id = 0);
	Card(const std::string& question, const std::string& answer, int box, int id = 0);
	void read_card();
	void print_card();
	void modify_card(const char* question, const char* answer);
	void modify_card(const std::string& question, const std::string& answer);
	~Card();

	// get/set id
	int getId();
	void setId(int newId = 0);

	static int getNewId();
	//static int 
	friend int cardsCounter();
};

