#include "Theme.h"
#include <string.h>
#include <malloc.h>
#include <stdio.h>

int max_theme_id = 0;

Theme::Theme(const char* name)
{
    strcpy_s(this->name, name);
    id = max_theme_id + 1;
    max_theme_id++;
}

void Theme::print_theme()
{
    printf_s("Тема #%d: %s\n", id, name);
}

void Theme::modify_theme(const char* name)
{
    if ((this != nullptr) && (name != ""))
        strcpy_s(this->name, name);
}

Theme::~Theme()
{
}
