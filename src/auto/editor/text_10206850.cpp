/* 1 function from 0x10206850 to 0x102068CB, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10206850(void) {
    extern char D_1030C408[];
    extern const wchar_t D_102BCA5E[], D_10309000[];
    extern void D_10201C1C(void *);
    extern void D_10201D8E();
    extern void func_102B6E00();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10201D8E;
    new (D_1030C408) UClass(NativeConstructor, 0x1dc, 8,
        UCommandlet::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102BCA5E, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10201C1C, initializer.method);
    func_102A1CA5(func_102B6E00);
}
