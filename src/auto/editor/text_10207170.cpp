/* 1 function from 0x10207170 to 0x102071E8, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10207170(void) {
    extern char D_10338B50[];
    extern const wchar_t D_102C457A[], D_10309000[];
    extern void D_10203292(void *);
    extern void D_10202086();
    extern void func_102B6EE0();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10202086;
    new (D_10338B50) UClass(NativeConstructor, 0x40, 0,
        UExporter::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C457A, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10203292, initializer.method);
    func_102A1CA5(func_102B6EE0);
}
