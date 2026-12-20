/* 1 function from 0x10207D50 to 0x10207DC8, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10207D50(void) {
    extern char D_1033DFE0[];
    extern const wchar_t D_102C7BE6[], D_10309000[];
    extern void D_1020398B(void *);
    extern void D_102029AF();
    extern void func_102B7010();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_102029AF;
    new (D_1033DFE0) UClass(NativeConstructor, 0x40, 0,
        UExporter::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C7BE6, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_1020398B, initializer.method);
    func_102A1CA5(func_102B7010);
}
