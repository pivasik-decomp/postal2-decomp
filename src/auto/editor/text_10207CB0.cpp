/* 1 function from 0x10207CB0 to 0x10207D28, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10207CB0(void) {
    extern char D_1033D5D0[];
    extern const wchar_t D_102C79CE[], D_10309000[];
    extern void D_10203661(void *);
    extern void D_1020204F();
    extern void func_102B7000();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_1020204F;
    new (D_1033D5D0) UClass(NativeConstructor, 0x40, 0,
        UExporter::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C79CE, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10203661, initializer.method);
    func_102A1CA5(func_102B7000);
}
