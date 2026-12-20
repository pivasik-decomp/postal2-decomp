/* 1 function from 0x10207A30 to 0x10207AA8, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10207A30(void) {
    extern char D_1033CBC0[];
    extern const wchar_t D_102C7316[], D_10309000[];
    extern void D_10202F2C(void *);
    extern void D_102024E6();
    extern void func_102B6FC0();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_102024E6;
    new (D_1033CBC0) UClass(NativeConstructor, 0x68, 0,
        UFactory::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C7316, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10202F2C, initializer.method);
    func_102A1CA5(func_102B6FC0);
}
