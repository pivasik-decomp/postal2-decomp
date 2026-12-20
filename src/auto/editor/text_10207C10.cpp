/* 1 function from 0x10207C10 to 0x10207C88, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10207C10(void) {
    extern char D_1033E4E8[];
    extern const wchar_t D_102C7CDE[], D_10309000[];
    extern void D_1020101E(void *);
    extern void D_102014EC();
    extern void func_102B6FF0();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_102014EC;
    new (D_1033E4E8) UClass(NativeConstructor, 0x40, 0,
        UExporter::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C7CDE, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_1020101E, initializer.method);
    func_102A1CA5(func_102B6FF0);
}
