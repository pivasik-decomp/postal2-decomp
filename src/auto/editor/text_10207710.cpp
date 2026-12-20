/* 1 function from 0x10207710 to 0x10207788, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10207710(void) {
    extern char D_1033B7A0[];
    extern const wchar_t D_102C5F2E[], D_10309000[];
    extern void D_10203611(void *);
    extern void D_10203256();
    extern void func_102B6F70();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10203256;
    new (D_1033B7A0) UClass(NativeConstructor, 0x68, 0,
        UFactory::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C5F2E, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10203611, initializer.method);
    func_102A1CA5(func_102B6F70);
}
