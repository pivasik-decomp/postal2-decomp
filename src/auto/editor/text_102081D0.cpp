/* 1 function from 0x102081D0 to 0x10208249, found by Ghidra. */
#include "common.h"
#include "native_class.h"
extern "C" UClass* (__cdecl* _imp__UObject_StaticClass)();

void func_102081D0(void) {
    extern char D_10342438[];
    extern const wchar_t D_102CF1D6[], D_10309000[];
    extern void D_1020351C(void *);
    extern void func_102B7060();
    extern int func_102A1CA5(void (*)());
    new (D_10342438) UClass(NativeConstructor, 0x50, 8,
        _imp__UObject_StaticClass(), _imp__UObject_StaticClass(), FGuid(0, 0, 0, 0),
        D_102CF1D6, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_1020351C, &UObject::StaticConstructor);
    func_102A1CA5(func_102B7060);
}
