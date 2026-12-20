/* 1 function from 0x1020E4C0 to 0x1020E4D6, found by Ghidra. */
#include "common.h"

class UFactory {
public:
    __declspec(dllimport) UFactory &operator=(const UFactory &);
};

class C_1020E4C0 : public UFactory {
public:
    C_1020E4C0 &func_1020E4C0(const C_1020E4C0 &other);
};

C_1020E4C0 &C_1020E4C0::func_1020E4C0(const C_1020E4C0 &other) {
    UFactory::operator=(other);
    return *this;
}
