/* 1 function from 0x1024CC60 to 0x1024CC75, found by Ghidra. */
#include "common.h"

class UClass {};
class UObject {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UTexture {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
struct C {
    void D_10201E92(UClass *);
    C *func_1024CC60();
};
C *C::func_1024CC60() {
    D_10201E92(UTexture::StaticClass());
    return this;
}
