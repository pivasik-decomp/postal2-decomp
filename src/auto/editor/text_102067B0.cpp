/* 1 function from 0x102067B0 to 0x1020682B, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_102067B0(void) {
    extern char D_1030BE00[];
    extern const wchar_t D_102BC742[], D_10309000[];
    extern void D_102020EA(void *);
    extern void D_10202914();
    extern void func_102B6DF0();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10202914;
    new (D_1030BE00) UClass(NativeConstructor, 0x1dc, 8,
        UCommandlet::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102BC742, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_102020EA, initializer.method);
    func_102A1CA5(func_102B6DF0);
}
