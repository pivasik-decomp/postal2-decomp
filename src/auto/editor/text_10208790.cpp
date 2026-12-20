/* 1 function from 0x10208790 to 0x1020880B, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10208790(void) {
    extern char D_10345B18[];
    extern const wchar_t D_102DCA1E[], D_10309000[];
    extern void D_10201744(void *);
    extern void D_102022C5();
    extern void func_102B7100();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_102022C5;
    new (D_10345B18) UClass(NativeConstructor, 0x1dc, 8,
        UCommandlet::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102DCA1E, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10201744, initializer.method);
    func_102A1CA5(func_102B7100);
}
