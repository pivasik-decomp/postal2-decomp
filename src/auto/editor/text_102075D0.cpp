/* 1 function from 0x102075D0 to 0x10207648, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_102075D0(void) {
    extern char D_1033B298[];
    extern const wchar_t D_102C5AE2[], D_10309000[];
    extern void D_10203549(void *);
    extern void D_1020152D();
    extern void func_102B6F50();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_1020152D;
    new (D_1033B298) UClass(NativeConstructor, 0x68, 0,
        UFactory::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C5AE2, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10203549, initializer.method);
    func_102A1CA5(func_102B6F50);
}
