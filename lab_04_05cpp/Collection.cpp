#include "Collection.h"
#include <iostream>
#include <exception>

Collection::Collection(CardList* cards, User* author, Theme* theme, User* shared_with, bool archived)
{
    this->archived = archived;
    this->author = author;
    this->shared_with = shared_with;
    this->cards = cards;
}

void Collection::print_collection()
{
    std::cout << "Коллекция:\n";
    std::cout << "\tАвтор: ";
    author->print_user();
    std::cout << "\tИмеет доступ: ";
    shared_with->print_user();
    std::cout << "\tКарточки: ";
    cards->print_CardList();
}

Collection::~Collection() {
}

void Collection::addShared(User* other)
{
    if (other != author) {
        shared_with = other;
    }
    else
        // use of exception firing
        // Инициализация исключения
        throw std::exception("Can't share collection with it's author\n");
}
