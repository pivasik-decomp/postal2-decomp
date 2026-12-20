/* 1 function from 0x1020E700 to 0x1020E716, found by Ghidra. */
#include "common.h"

class UFactory {
public:
    __declspec(dllimport) UFactory &operator=(const UFactory &);
};

class C_1020E700 : public UFactory {
public:
    C_1020E700 &func_1020E700(const C_1020E700 &other);
};

C_1020E700 &C_1020E700::func_1020E700(const C_1020E700 &other) {
    UFactory::operator=(other);
    return *this;
}
