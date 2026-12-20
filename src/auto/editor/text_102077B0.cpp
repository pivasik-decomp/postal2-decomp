/* 1 function from 0x102077B0 to 0x1020782B, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_102077B0(void) {
    extern char D_1033A380[];
    extern const wchar_t D_102C519E[], D_10309000[];
    extern void D_10202644(void *);
    extern void D_10201875();
    extern void func_102B6F80();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10201875;
    new (D_1033A380) UClass(NativeConstructor, 0x84, 0,
        UFactory::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C519E, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10202644, initializer.method);
    func_102A1CA5(func_102B6F80);
}
