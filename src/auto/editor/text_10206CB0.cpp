/* 1 function from 0x10206CB0 to 0x10206D2B, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10206CB0(void) {
    extern char D_1030EE40[];
    extern const wchar_t D_102BE2BA[], D_10309000[];
    extern void D_10202D92(void *);
    extern void D_102024BE();
    extern void func_102B6E70();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_102024BE;
    new (D_1030EE40) UClass(NativeConstructor, 0x1dc, 8,
        UCommandlet::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102BE2BA, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10202D92, initializer.method);
    func_102A1CA5(func_102B6E70);
}
