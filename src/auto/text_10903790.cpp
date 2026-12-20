/* 1 function from 0x10903790 to 0x109037AD, found by Ghidra. */
#include "common.h"

struct UClass;
class UModifier {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
struct Inner {
    void D_10901569(int arg);
};
class C_10903790 {
public:
    C_10903790 *func_10903790(void);
};

C_10903790 *C_10903790::func_10903790(void) {
    ((Inner *)this)->D_10901569((int)UModifier::StaticClass());
    return this;
}
