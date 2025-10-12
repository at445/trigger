#pragma once

#include <string>

// Modern C++ types
using string = std::string;

// Use built-in bool in C++

// Replace checked_malloc usage with C++ new; no checked_malloc declaration here.

// Bool-list for legacy structure (use built-in bool)
typedef struct U_boolList_ *U_boolList;
struct U_boolList_
{
    bool head;
    U_boolList tail;
};
U_boolList U_BoolList(bool head, U_boolList tail);
