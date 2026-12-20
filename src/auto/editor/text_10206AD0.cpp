/* 1 function from 0x10206AD0 to 0x10206B4B, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10206AD0(void) {
    extern char D_1030DC28[];
    extern const wchar_t D_102BD8AE[], D_10309000[];
    extern void D_102034EF(void *);
    extern void D_102019EC();
    extern void func_102B6E40();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_102019EC;
    new (D_1030DC28) UClass(NativeConstructor, 0x1dc, 8,
        UCommandlet::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102BD8AE, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_102034EF, initializer.method);
    func_102A1CA5(func_102B6E40);
}
