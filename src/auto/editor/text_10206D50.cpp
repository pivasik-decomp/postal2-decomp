/* 1 function from 0x10206D50 to 0x10206DCC, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10206D50(void) {
    extern char D_1030FE58[];
    extern const wchar_t D_102BFB32[], D_10309000[];
    extern void D_10202E1E(void *);
    extern void func_102B6E80();
    extern int func_102A1CA5(void (*)());
    new (D_1030FE58) UClass(NativeConstructor, 0x1dc, 8,
        UCommandlet::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102BFB32, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10202E1E, &UObject::StaticConstructor);
    func_102A1CA5(func_102B6E80);
}
