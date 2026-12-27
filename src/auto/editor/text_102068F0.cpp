/* 1 function from 0x102068F0 to 0x10206969, found by Ghidra. */
#include "common.h"
#include "native_class.h"
extern "C" UClass* (__cdecl* _imp__UObject_StaticClass)();

void func_102068F0(void) {
    extern char D_1030CA10[];
    extern const wchar_t D_102BCE8E[], D_10309000[];
    extern void D_10202C75(void *);
    extern void func_102B6E10();
    extern int func_102A1CA5(void (*)());
    new (D_1030CA10) UClass(NativeConstructor, 0x60, 0,
        _imp__UObject_StaticClass(), _imp__UObject_StaticClass(), FGuid(0, 0, 0, 0),
        D_102BCE8E, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10202C75, &UObject::StaticConstructor);
    func_102A1CA5(func_102B6E10);
}
