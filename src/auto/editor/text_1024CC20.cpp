/* 1 function from 0x1024CC20 to 0x1024CC35, found by Ghidra. */
#include "common.h"

class UClass {};
class UObject {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class USkeletalMesh {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
struct C {
    void D_10201E92(UClass *);
    C *func_1024CC20();
};
C *C::func_1024CC20() {
    D_10201E92(USkeletalMesh::StaticClass());
    return this;
}
