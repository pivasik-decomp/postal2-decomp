/* 1 function from 0x1020E770 to 0x1020E786, found by Ghidra. */
#include "common.h"

class UObject {
public:
    __declspec(dllimport) UObject &operator=(const UObject &);
};

class C_1020E770 : public UObject {
public:
    C_1020E770 &func_1020E770(const C_1020E770 &other);
};

C_1020E770 &C_1020E770::func_1020E770(const C_1020E770 &other) {
    UObject::operator=(other);
    return *this;
}
