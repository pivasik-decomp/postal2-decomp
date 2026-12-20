/* 1 function from 0x109037C0 to 0x109037DD, found by Ghidra. */
#include "common.h"

struct UClass;
class UPackage {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
struct Inner {
    void D_10901569(int arg);
};
class C_109037C0 {
public:
    C_109037C0 *func_109037C0(void);
};

C_109037C0 *C_109037C0::func_109037C0(void) {
    ((Inner *)this)->D_10901569((int)UPackage::StaticClass());
    return this;
}
