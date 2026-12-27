/* 1 function from 0x10207F30 to 0x10207FA9, found by Ghidra. */
#include "common.h"
#include "native_class.h"
extern "C" UClass* (__cdecl* _imp__UObject_StaticClass)();

void func_10207F30(void) {
    extern char D_10340940[];
    extern const wchar_t D_102C9176[], D_10309000[];
    extern void D_10201127(void *);
    extern void func_102B7040();
    extern int func_102A1CA5(void (*)());
    new (D_10340940) UClass(NativeConstructor, 0x2c, 0,
        _imp__UObject_StaticClass(), _imp__UObject_StaticClass(), FGuid(0, 0, 0, 0),
        D_102C9176, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10201127, &UObject::StaticConstructor);
    func_102A1CA5(func_102B7040);
}
