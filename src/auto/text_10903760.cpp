/* 1 function from 0x10903760 to 0x1090377D, found by Ghidra. */
#include "common.h"

struct UClass;
class UEngine {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
struct Inner {
    void D_10901569(int arg);
};
class C_10903760 {
public:
    C_10903760 *func_10903760(void);
};

C_10903760 *C_10903760::func_10903760(void) {
    ((Inner *)this)->D_10901569((int)UEngine::StaticClass());
    return this;
}
