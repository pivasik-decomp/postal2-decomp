/* 1 function from 0x10207990 to 0x10207A08, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10207990(void) {
    extern char D_1033BCA8[];
    extern const wchar_t D_102C6DA2[], D_10309000[];
    extern void D_10202851(void *);
    extern void D_1020297D();
    extern void func_102B6FB0();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_1020297D;
    new (D_1033BCA8) UClass(NativeConstructor, 0x68, 0,
        UFactory::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C6DA2, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10202851, initializer.method);
    func_102A1CA5(func_102B6FB0);
}
