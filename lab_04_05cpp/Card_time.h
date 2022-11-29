#pragma once

struct Card_time {
	unsigned int day;
	unsigned int month;
	unsigned int year;

	unsigned int hour;
	unsigned int minute;
	unsigned int second;
};

Card_time* create_card_time(unsigned int day, unsigned int month, unsigned int year,
	unsigned int hour, unsigned int minute, unsigned int second);  // нужны ли эти параметры при автоматическом создании?
void print_card_time(Card_time* card_time);
void modify_card_time(Card_time* card_time, unsigned int day, unsigned int month, unsigned int year,
	unsigned int hour, unsigned int minute);
void delete_card_time(Card_time* card_time);