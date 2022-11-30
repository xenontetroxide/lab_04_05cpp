#pragma once
#include "Card.h"

#include <iostream>
#include <string>

int cardsCounter();

// Функция создания форматированной строки, С++11
template<typename ... Args> std::string string_format(const std::string& format, Args ... args);

std::string format(const char* fmt, ...);