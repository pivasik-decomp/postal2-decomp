/* 1 function from 0x10207DF0 to 0x10207E68, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10207DF0(void) {
    extern char D_1033D0C8[];
    extern const wchar_t D_102C78E2[], D_10309000[];
    extern void D_10202AA4(void *);
    extern void D_10202135();
    extern void func_102B7020();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10202135;
    new (D_1033D0C8) UClass(NativeConstructor, 0x68, 0,
        UFactory::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C78E2, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10202AA4, initializer.method);
    func_102A1CA5(func_102B7020);
}
