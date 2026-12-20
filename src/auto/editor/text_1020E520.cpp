/* 1 function from 0x1020E520 to 0x1020E536, found by Ghidra. */
#include "common.h"

class UFactory {
public:
    __declspec(dllimport) UFactory &operator=(const UFactory &);
};

class C_1020E520 : public UFactory {
public:
    C_1020E520 &func_1020E520(const C_1020E520 &other);
};

C_1020E520 &C_1020E520::func_1020E520(const C_1020E520 &other) {
    UFactory::operator=(other);
    return *this;
}
