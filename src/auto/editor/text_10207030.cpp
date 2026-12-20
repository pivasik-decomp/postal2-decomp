/* 1 function from 0x10207030 to 0x102070A8, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10207030(void) {
    extern char D_10337C38[];
    extern const wchar_t D_102C3E86[], D_10309000[];
    extern void D_102012DA(void *);
    extern void D_10201C17();
    extern void func_102B6EC0();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10201C17;
    new (D_10337C38) UClass(NativeConstructor, 0x40, 0,
        UExporter::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C3E86, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_102012DA, initializer.method);
    func_102A1CA5(func_102B6EC0);
}
