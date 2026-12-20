/* 1 function from 0x1020E5A0 to 0x1020E5B6, found by Ghidra. */
#include "common.h"

class UFactory {
public:
    __declspec(dllimport) UFactory &operator=(const UFactory &);
};

class C_1020E5A0 : public UFactory {
public:
    C_1020E5A0 &func_1020E5A0(const C_1020E5A0 &other);
};

C_1020E5A0 &C_1020E5A0::func_1020E5A0(const C_1020E5A0 &other) {
    UFactory::operator=(other);
    return *this;
}
