/* 1 function from 0x10208510 to 0x10208588, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10208510(void) {
    extern char D_10343CC8[];
    extern const wchar_t D_102DAA4A[], D_10309000[];
    extern void D_10202BCB(void *);
    extern void D_1020225C();
    extern void func_102B70C0();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_1020225C;
    new (D_10343CC8) UClass(NativeConstructor, 0x74, 0,
        UFactory::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102DAA4A, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10202BCB, initializer.method);
    func_102A1CA5(func_102B70C0);
}
