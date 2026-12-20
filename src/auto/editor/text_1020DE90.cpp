/* 1 function from 0x1020DE90 to 0x1020DEA6, found by Ghidra. */
#include "common.h"

class UFactory {
public:
    __declspec(dllimport) UFactory &operator=(const UFactory &);
};

class C_1020DE90 : public UFactory {
public:
    C_1020DE90 &func_1020DE90(const C_1020DE90 &other);
};

C_1020DE90 &C_1020DE90::func_1020DE90(const C_1020DE90 &other) {
    UFactory::operator=(other);
    return *this;
}
