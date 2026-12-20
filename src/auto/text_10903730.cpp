/* 1 function from 0x10903730 to 0x1090374D, found by Ghidra. */
#include "common.h"

struct UClass;
class UCombiner {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
struct Inner {
    void D_10901569(int arg);
};
class C_10903730 {
public:
    C_10903730 *func_10903730(void);
};

C_10903730 *C_10903730::func_10903730(void) {
    ((Inner *)this)->D_10901569((int)UCombiner::StaticClass());
    return this;
}
