/* 1 function from 0x10206C10 to 0x10206C8B, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10206C10(void) {
    extern char D_1030E838[];
    extern const wchar_t D_102BDF7A[], D_10309000[];
    extern void D_10202531(void *);
    extern void D_10201D0C();
    extern void func_102B6E60();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10201D0C;
    new (D_1030E838) UClass(NativeConstructor, 0x1dc, 8,
        UCommandlet::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102BDF7A, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10202531, initializer.method);
    func_102A1CA5(func_102B6E60);
}
