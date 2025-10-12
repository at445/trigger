#include <iostream>
#include <memory>
#include "util.h"

string String(const char *s)
{
    return std::string(s);
}

U_boolList U_BoolList(bool head, U_boolList tail)
{
    U_boolList list = new U_boolList_();
    list->head = head;
    list->tail = tail;
    return list;
}
