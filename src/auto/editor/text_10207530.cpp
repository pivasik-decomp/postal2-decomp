/* 1 function from 0x10207530 to 0x102075A8, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10207530(void) {
    extern char D_1033A888[];
    extern const wchar_t D_102C5416[], D_10309000[];
    extern void D_10202DDD(void *);
    extern void D_102013E8();
    extern void func_102B6F40();
    extern int func_102A1CA5(void (*)());
    union { void (*address)(); NativeInit method; } initializer;
    initializer.address = D_102013E8;
    new (D_1033A888) UClass(NativeConstructor, 0x74, 0,
        UFactory::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102C5416, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10202DDD, initializer.method);
    func_102A1CA5(func_102B6F40);
}
