/* 1 function from 0x10207B70 to 0x10207BE8, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10207B70(void) {
    extern char D_1033DAD8[];
    extern const wchar_t D_102C7AC6[], D_10309000[];
    extern void D_102032D8(void *);
    extern void D_102014F6();
    extern void func_102B6FE0();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_102014F6;
    new (D_1033DAD8) UClass(NativeConstructor, 0x40, 0,
        UExporter::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C7AC6, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_102032D8, initializer.method);
    func_102A1CA5(func_102B6FE0);
}
