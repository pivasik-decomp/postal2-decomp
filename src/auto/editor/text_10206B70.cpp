/* 1 function from 0x10206B70 to 0x10206BEB, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10206B70(void) {
    extern char D_1030E230[];
    extern const wchar_t D_102BDA9E[], D_10309000[];
    extern void D_102015F0(void *);
    extern void D_10201B45();
    extern void func_102B6E50();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_10201B45;
    new (D_1030E230) UClass(NativeConstructor, 0x1dc, 8,
        UCommandlet::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102BDA9E, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_102015F0, initializer.method);
    func_102A1CA5(func_102B6E50);
}
