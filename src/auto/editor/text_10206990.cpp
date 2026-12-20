/* 1 function from 0x10206990 to 0x10206A0B, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10206990(void) {
    extern char D_1030D018[];
    extern const wchar_t D_102BD2DE[], D_10309000[];
    extern void D_10202A40(void *);
    extern void D_10202B12();
    extern void func_102B6E20();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10202B12;
    new (D_1030D018) UClass(NativeConstructor, 0x1dc, 8,
        UCommandlet::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102BD2DE, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10202A40, initializer.method);
    func_102A1CA5(func_102B6E20);
}
