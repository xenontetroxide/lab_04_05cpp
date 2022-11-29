#pragma once
#include "Card.h"

class CardList {
private:
	Card* card;
	CardList* prev;
	CardList* next;
public:
	CardList();
	void print_CardList();
	CardList* add_card(Card* card);
	CardList* delete_card(int cardCode);
	~CardList();

	Card& operator++(int);
	Card& operator++();

	CardList& operator+(Card& obj);
};

