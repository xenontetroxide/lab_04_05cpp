#include "Card.h"
#include "CardList.h"
#include "Collection.h"
#include "Theme.h"
#include "User.h"
#include "utils.h"
#include <iostream>
#include <vector>
#include <array>
#include <locale.h>
//#include <format>

int main() {
    setlocale(LC_ALL, "Russian");

    Card* a = new Card("New Question 3", "Answer 3", 1);
    Card* b = new Card("New Question 4", "Answer 4", 1);

    Theme* th = new Theme("New theme");
    User* u = new User("New User");

    CardList* clist = new CardList();
    clist->add_card(a);

    // using of + operator overloading
    // and returning value of pointer type 
    // Перегрузка оператора +
    // и возврат значения из метода через указатель 

    CardList ptr = *clist + *b;

    // using of ++ operator overloading
    // and returning value of reference type 
    // Перегрузка оператора ++
    // и возврат значения из метода через ссылку

    // postfix form
    // Постфиксная форма
    Card& newCard1 = (*clist)++;
    newCard1.modify_card(std::string("New Question 1325"), std::string("New Value 1325"));
    
    // prefix form
    // Префиксная форма
    Card& newCard2 = ++(*clist);
    newCard2.modify_card("New Question 1326", "New Value 1326");

    // using of friendly function
    // Использование дружественной функции
    std::cout << "Total cards created: " << cardsCounter() << std::endl;


    clist->print_CardList();

    Collection* col = new Collection(clist, u, th, u, 0);
    col->print_collection();
    clist->delete_card(2);
    col->print_collection();

    // exceptions use
    // Перехват исключений 
    try {
        col->addShared(u);
    }
    catch (std::exception e) {
        std::cerr << "!Exception fired at adding shared user!\n";
        std::cerr << e.what();
    }

    // working with 1D arrays
    // Работа с одномерным массивом
    std::vector<Card*> array1D;
    array1D.reserve(10);
    for (int i = 0; i < 10; i++) {
        Card* obj = new Card(format("question #%d", i + 1), format("answer #%d!", i + 1), 11);
        array1D.push_back(obj);
    }

    std::cout << "\n1D array of cards:\n";
    for (auto it : array1D) {
        it->print_card();
    }

    // working with 2D arrays
    // Работа с двумерным массивом
    std::vector<std::vector<Card*>> array2D;
    // add space for 2 rows
    // Добавление места для двух строк
    array2D.reserve(2);
    for (int i = 0; i < 2; i++) {
        std::vector<Card*> array1D;
        array1D.reserve(10);
        for (int i = 0; i < 10; i++) {
            Card* obj = new Card(format("question #%d", i + 1), format("answer #%d!", i + 1), i + 1);
            array1D.push_back(obj);
        }
        array2D.push_back(array1D);
    }

    std::cout << "\n2D array of cards, 2 boxes of 10 cards each:\n";
    int i = 1;
    for (auto box : array2D) {
        std::cout << "\nBox of cards #" << i++ << std::endl;
        for (auto it : box)
            it->print_card();
    }

}