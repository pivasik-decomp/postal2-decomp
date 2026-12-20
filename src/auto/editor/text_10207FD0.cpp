/* 1 function from 0x10207FD0 to 0x1020804B, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10207FD0(void) {
    extern char D_10340438[];
    extern const wchar_t D_102C807A[], D_10309000[];
    extern void D_10202496(void *);
    extern void D_102031E3();
    extern void func_102B7050();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_102031E3;
    new (D_10340438) UClass(NativeConstructor, 0x210, 0xc,
        UEngine::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C807A, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10202496, initializer.method);
    func_102A1CA5(func_102B7050);
}
