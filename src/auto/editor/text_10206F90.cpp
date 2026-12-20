/* 1 function from 0x10206F90 to 0x10207008, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10206F90(void) {
    extern char D_10337730[];
    extern const wchar_t D_102C3CDE[], D_10309000[];
    extern void D_10203260(void *);
    extern void D_10202702();
    extern void func_102B6EB0();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10202702;
    new (D_10337730) UClass(NativeConstructor, 0x48, 0,
        UExporter::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C3CDE, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10203260, initializer.method);
    func_102A1CA5(func_102B6EB0);
}
