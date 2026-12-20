/* 1 function from 0x102078F0 to 0x10207968, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_102078F0(void) {
    extern char D_1033C1B0[];
    extern const wchar_t D_102C6F72[], D_10309000[];
    extern void D_102029AA(void *);
    extern void D_10203882();
    extern void func_102B6FA0();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10203882;
    new (D_1033C1B0) UClass(NativeConstructor, 0x68, 0,
        UFactory::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C6F72, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_102029AA, initializer.method);
    func_102A1CA5(func_102B6FA0);
}
