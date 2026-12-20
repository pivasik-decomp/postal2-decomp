/* 1 function from 0x10207490 to 0x10207508, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10207490(void) {
    extern char D_10336D20[];
    extern const wchar_t D_102C24D6[], D_10309000[];
    extern void D_102018CA(void *);
    extern void D_10202054();
    extern void func_102B6F30();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10202054;
    new (D_10336D20) UClass(NativeConstructor, 0x40, 0,
        UExporter::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C24D6, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_102018CA, initializer.method);
    func_102A1CA5(func_102B6F30);
}
