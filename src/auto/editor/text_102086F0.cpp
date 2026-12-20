/* 1 function from 0x102086F0 to 0x1020876B, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_102086F0(void) {
    extern char D_10345510[];
    extern const wchar_t D_102DC7BA[], D_10309000[];
    extern void D_10202C5C(void *);
    extern void D_1020240F();
    extern void func_102B70F0();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_1020240F;
    new (D_10345510) UClass(NativeConstructor, 0x1dc, 8,
        UCommandlet::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102DC7BA, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10202C5C, initializer.method);
    func_102A1CA5(func_102B70F0);
}
