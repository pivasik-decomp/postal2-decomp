/* 1 function from 0x10207850 to 0x102078C9, found by Ghidra. */
#include "common.h"
#include "native_class.h"
extern "C" UClass* (__cdecl* _imp__UObject_StaticClass)();

void func_10207850(void) {
    extern char D_1033EEF8[];
    extern const wchar_t D_102C7E9A[], D_10309000[];
    extern void D_10201F73(void *);
    extern void func_102B6F90();
    extern int func_102A1CA5(void (*)());
    new (D_1033EEF8) UClass(NativeConstructor, 0x34, 0,
        _imp__UObject_StaticClass(), _imp__UObject_StaticClass(), FGuid(0, 0, 0, 0),
        D_102C7E9A, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10201F73, &UObject::StaticConstructor);
    func_102A1CA5(func_102B6F90);
}
