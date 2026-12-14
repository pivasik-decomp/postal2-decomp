/* 1 function from 0x10022500 to 0x10022516, found by Ghidra. */
#include "common.h"

class AEmitter {
public:
    __declspec(dllimport) AEmitter &operator=(const AEmitter &);
};

class C_10022500 : public AEmitter {
public:
    C_10022500 &func_10022500(const C_10022500 &other);
};

C_10022500 &C_10022500::func_10022500(const C_10022500 &other) {
    AEmitter::operator=(other);
    return *this;
}
