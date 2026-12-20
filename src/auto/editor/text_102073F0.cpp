/* 1 function from 0x102073F0 to 0x10207468, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_102073F0(void) {
    extern char D_10337228[];
    extern const wchar_t D_102C25C6[], D_10309000[];
    extern void D_102035C6(void *);
    extern void D_10201F4B();
    extern void func_102B6F20();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10201F4B;
    new (D_10337228) UClass(NativeConstructor, 0x40, 0,
        UExporter::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C25C6, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_102035C6, initializer.method);
    func_102A1CA5(func_102B6F20);
}
