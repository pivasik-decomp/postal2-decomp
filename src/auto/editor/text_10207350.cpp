/* 1 function from 0x10207350 to 0x102073C8, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10207350(void) {
    extern char D_10339560[];
    extern const wchar_t D_102C4892[], D_10309000[];
    extern void D_102014C9(void *);
    extern void D_102021D5();
    extern void func_102B6F10();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_102021D5;
    new (D_10339560) UClass(NativeConstructor, 0x40, 0,
        UExporter::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C4892, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_102014C9, initializer.method);
    func_102A1CA5(func_102B6F10);
}
