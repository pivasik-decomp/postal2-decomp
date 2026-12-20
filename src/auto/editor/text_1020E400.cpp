/* 1 function from 0x1020E400 to 0x1020E416, found by Ghidra. */
#include "common.h"

class UFactory {
public:
    __declspec(dllimport) UFactory &operator=(const UFactory &);
};

class C_1020E400 : public UFactory {
public:
    C_1020E400 &func_1020E400(const C_1020E400 &other);
};

C_1020E400 &C_1020E400::func_1020E400(const C_1020E400 &other) {
    UFactory::operator=(other);
    return *this;
}
