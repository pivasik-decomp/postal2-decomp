/* 1 function from 0x10207210 to 0x10207288, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10207210(void) {
    extern char D_10338648[];
    extern const wchar_t D_102C42AA[], D_10309000[];
    extern void D_1020196A(void *);
    extern void D_102038BE();
    extern void func_102B6EF0();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_102038BE;
    new (D_10338648) UClass(NativeConstructor, 0x40, 0,
        UExporter::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C42AA, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_1020196A, initializer.method);
    func_102A1CA5(func_102B6EF0);
}
