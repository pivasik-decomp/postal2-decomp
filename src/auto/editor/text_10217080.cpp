/* 1 function from 0x10217080 to 0x10217095, found by Ghidra. */
#include "common.h"

class UClass {};
class UObject {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
struct C {
    void D_10201E92(UClass *);
    C *func_10217080();
};
C *C::func_10217080() {
    D_10201E92(UObject::StaticClass());
    return this;
}
