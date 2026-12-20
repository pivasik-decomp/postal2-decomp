/* 1 function from 0x1024CC00 to 0x1024CC15, found by Ghidra. */
#include "common.h"

class UClass {};
class UObject {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class AActor {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
struct C {
    void D_10201E92(UClass *);
    C *func_1024CC00();
};
C *C::func_1024CC00() {
    D_10201E92(AActor::StaticClass());
    return this;
}
