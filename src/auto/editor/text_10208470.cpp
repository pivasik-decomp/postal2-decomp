/* 1 function from 0x10208470 to 0x102084E8, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10208470(void) {
    extern char D_103441D0[];
    extern const wchar_t D_102DADFE[], D_10309000[];
    extern void D_10201230(void *);
    extern void D_10202A3B();
    extern void func_102B70B0();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10202A3B;
    new (D_103441D0) UClass(NativeConstructor, 0x40, 0,
        UExporter::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102DADFE, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10201230, initializer.method);
    func_102A1CA5(func_102B70B0);
}
