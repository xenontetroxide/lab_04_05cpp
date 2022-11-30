#include "CardList.h"
#include <malloc.h>
#include <stdio.h>

CardList::CardList()
{
    card = nullptr;
    prev = nullptr;
    next = nullptr;
}

void CardList::print_CardList()
{
    printf_s("Список карточек:\n");
    CardList* cards = this;
    for (Card* v = this->card; cards != nullptr; ) {
        v->print_card();
        cards = cards->next;
        if (cards != nullptr)
            v = cards->card;
    }
}

CardList* CardList::add_card(Card* card)
{
    if (this->card == nullptr) {
        this->card = card;
    }
    else {
        CardList* newItem = new CardList();
        CardList* cards = this;
        while (cards->next != nullptr)
            cards = cards->next;

        newItem->prev = cards;
        cards->next = newItem;
        newItem->card = card;
        newItem->next = nullptr;
    }
    return this;
}

CardList* CardList::delete_card(int cardCode)
{
    CardList* start = this;
    for (CardList* v = this; v != nullptr;) {
        if (v->card->getId() == cardCode) {
            CardList* p = v->prev;
            CardList* n = v->next;
            if (p != nullptr)
                p->next = n;
            if (n != nullptr)
                n->prev = p;
            if (v == start)
                start = n;
            free(v);
            break;
        }
        v = v->next;
    }
    return start;
}

CardList::~CardList()
{
    if (this == nullptr) return;
    for (CardList* v = this; v == nullptr;) {
        CardList* p = v->next;
        free(v);
        v = p;
    }
}

Card& CardList::operator++(int) 
{
    Card* obj = new Card("", "", 0);
    add_card(obj);
    return *obj;
}

Card& CardList::operator++()
{
    Card* obj = new Card("", "", 0);
    add_card(obj);
    return *obj;
}

CardList& CardList::operator+(Card& obj) {
    add_card(&obj);
    return *this;
}