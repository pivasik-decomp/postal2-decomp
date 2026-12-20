/* 1 function from 0x10206E90 to 0x10206F0C, found by Ghidra. */
#include "common.h"
#include "native_class.h"

void func_10206E90(void) {
    extern char D_1030F950[];
    extern const wchar_t D_102BF99A[], D_10309000[];
    extern void D_10203634(void *);
    extern void func_102B6EA0();
    extern int func_102A1CA5(void (*)());
    new (D_1030F950) UClass(NativeConstructor, 0x1dc, 8,
        UCommandlet::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0),
        D_102BF99A, D_10309000, UObject::StaticConfigName(), 0x4084004,
        D_10203634, &UObject::StaticConstructor);
    func_102A1CA5(func_102B6EA0);
}
