/* 1 function from 0x102088D0 to 0x10208948, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_102088D0(void) {
    extern char D_10346628[];
    extern const wchar_t D_102DCEFA[], D_10309000[];
    extern void D_10201FD2(void *);
    extern void D_10202EAA();
    extern void func_102B7120();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10202EAA;
    new (D_10346628) UClass(NativeConstructor, 0x40, 0,
        UExporter::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102DCEFA, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10201FD2, initializer.method);
    func_102A1CA5(func_102B7120);
}
