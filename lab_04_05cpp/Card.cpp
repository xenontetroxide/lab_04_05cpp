#include "Card.h"
#include <iostream>


Card::Card(const char* question, const char* answer, int box, int id)
{
    this->question.assign(question);
    this->answer.assign(answer);
    this->box = box;
    this->id = getNewId();
}

Card::Card(const std::string& question, const std::string& answer, int box, int id)
{
    this->question.assign(question);
    this->answer.assign(answer);
    this->box = box;
    this->id = getNewId();
    max_card_id++;
}

void Card::read_card()
{
    if (this != nullptr) {
        std::cout << "Введите код карточки: ";
        std::cin >> id;

        std::cout << "Введите вопрос: ";
        std::cin >> question;
        std::cout << "Введите ответ: ";
        std::cin >> answer;

        std::cout << "Введите номер коробки: ";
        std::cin >> box;
    }
}

void Card::print_card()
{
    std::cout << "Карточка:\n\tid: " << id << "\n\tвопрос: " << question << "\n\tответ: " << answer << "\n";
}

void Card::modify_card(const char* question, const char* answer)
{
    this->question.assign(question);
    this->answer.assign(answer);
}

void Card::modify_card(const std::string& question, const std::string& answer)
{
    this->question.assign(question);
    this->answer.assign(answer);
}

Card::~Card()
{
    //free(card);
}

int Card::getId()
{
    return id;
}

void Card::setId(int newId)
{
    if (newId != 0)
        id = newId;
    else
        id = getNewId();
}

int Card::getNewId() {
    Card::max_card_id++;
    return Card::max_card_id;
}

// initialize the default static member's value
// Инициализация значения по умолчанию для статического поля
int Card::max_card_id = 0;