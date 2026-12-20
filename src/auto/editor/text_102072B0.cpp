/* 1 function from 0x102072B0 to 0x10207328, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_102072B0(void) {
    extern char D_10338140[];
    extern const wchar_t D_102C417E[], D_10309000[];
    extern void D_10202095(void *);
    extern void D_10201721();
    extern void func_102B6F00();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10201721;
    new (D_10338140) UClass(NativeConstructor, 0x40, 0,
        UExporter::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C417E, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10202095, initializer.method);
    func_102A1CA5(func_102B6F00);
}
