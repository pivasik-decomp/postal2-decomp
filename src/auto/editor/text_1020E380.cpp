/* 1 function from 0x1020E380 to 0x1020E396, found by Ghidra. */
#include "common.h"

class UFactory {
public:
    __declspec(dllimport) UFactory &operator=(const UFactory &);
};

class C_1020E380 : public UFactory {
public:
    C_1020E380 &func_1020E380(const C_1020E380 &other);
};

C_1020E380 &C_1020E380::func_1020E380(const C_1020E380 &other) {
    UFactory::operator=(other);
    return *this;
}
