/* 1 function from 0x10208830 to 0x102088A8, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10208830(void) {
    extern char D_10346120[];
    extern const wchar_t D_102DCE2E[], D_10309000[];
    extern void D_1020187F(void *);
    extern void D_10202D83();
    extern void func_102B7110();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10202D83;
    new (D_10346120) UClass(NativeConstructor, 0x40, 0,
        UExporter::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102DCE2E, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_1020187F, initializer.method);
    func_102A1CA5(func_102B7110);
}
