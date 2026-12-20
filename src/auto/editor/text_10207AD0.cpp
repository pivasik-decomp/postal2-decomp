/* 1 function from 0x10207AD0 to 0x10207B48, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10207AD0(void) {
    extern char D_1033C6B8[];
    extern const wchar_t D_102C7172[], D_10309000[];
    extern void D_10201B86(void *);
    extern void D_10202130();
    extern void func_102B6FD0();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10202130;
    new (D_1033C6B8) UClass(NativeConstructor, 0x68, 0,
        UFactory::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C7172, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10201B86, initializer.method);
    func_102A1CA5(func_102B6FD0);
}
