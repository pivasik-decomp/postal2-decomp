/* 1 function from 0x10206A30 to 0x10206AAB, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10206A30(void) {
    extern char D_1030D620[];
    extern const wchar_t D_102BD6AE[], D_10309000[];
    extern void D_102014A1(void *);
    extern void D_102012C1();
    extern void func_102B6E30();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_102012C1;
    new (D_1030D620) UClass(NativeConstructor, 0x1dc, 8,
        UCommandlet::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102BD6AE, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_102014A1, initializer.method);
    func_102A1CA5(func_102B6E30);
}
