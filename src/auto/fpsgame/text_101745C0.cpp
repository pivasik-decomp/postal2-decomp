/* 1 function from 0x101745C0 to 0x101745D6, found by Ghidra. */
#include "common.h"

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet &operator=(const UCommandlet &);
};

class C_101745C0 : public UCommandlet {
public:
    C_101745C0 &func_101745C0(const C_101745C0 &other);
};

C_101745C0 &C_101745C0::func_101745C0(const C_101745C0 &other) {
    UCommandlet::operator=(other);
    return *this;
}
