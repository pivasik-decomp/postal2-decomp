/* 1 function from 0x10903700 to 0x1090371D, found by Ghidra. */
#include "common.h"

struct UClass;
class AActor {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
struct Inner {
    void D_10901569(int arg);
};
class C_10903700 {
public:
    C_10903700 *func_10903700(void);
};

C_10903700 *C_10903700::func_10903700(void) {
    ((Inner *)this)->D_10901569((int)AActor::StaticClass());
    return this;
}
