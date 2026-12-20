/* 1 function from 0x10206DF0 to 0x10206E6B, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10206DF0(void) {
    extern char D_1030F448[];
    extern const wchar_t D_102BF4B2[], D_10309000[];
    extern void D_102028CE(void *);
    extern void D_102014C4();
    extern void func_102B6E90();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_102014C4;
    new (D_1030F448) UClass(NativeConstructor, 0x248, 8,
        UCommandlet::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102BF4B2, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_102028CE, initializer.method);
    func_102A1CA5(func_102B6E90);
}
