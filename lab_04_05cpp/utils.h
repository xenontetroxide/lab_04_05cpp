#pragma once
#include "Card.h"

#include <iostream>
#include <string>

int cardsCounter();

// С++11 string formatting function
// Функция форматирования строки, С++11
template<typename ... Args> std::string string_format(const std::string& format, Args ... args);

std::string format(const char* fmt, ...);