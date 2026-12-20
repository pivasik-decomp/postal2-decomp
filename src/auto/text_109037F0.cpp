/* 1 function from 0x109037F0 to 0x1090380D, found by Ghidra. */
#include "common.h"

struct UClass;
class UShader {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
struct Inner {
    void D_10901569(int arg);
};
class C_109037F0 {
public:
    C_109037F0 *func_109037F0(void);
};

C_109037F0 *C_109037F0::func_109037F0(void) {
    ((Inner *)this)->D_10901569((int)UShader::StaticClass());
    return this;
}
