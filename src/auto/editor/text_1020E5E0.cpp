/* 1 function from 0x1020E5E0 to 0x1020E5F6, found by Ghidra. */
#include "common.h"

class UFactory {
public:
    __declspec(dllimport) UFactory &operator=(const UFactory &);
};

class C_1020E5E0 : public UFactory {
public:
    C_1020E5E0 &func_1020E5E0(const C_1020E5E0 &other);
};

C_1020E5E0 &C_1020E5E0::func_1020E5E0(const C_1020E5E0 &other) {
    UFactory::operator=(other);
    return *this;
}
