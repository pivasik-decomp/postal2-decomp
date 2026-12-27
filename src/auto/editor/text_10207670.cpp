/* 1 function from 0x10207670 to 0x102076E6, found by Ghidra. */
#include "common.h"

#include "common.h"
#include "native_class.h"
void func_10207670(){extern char D_1033E9F0[],D_1033D0C8[];extern const wchar_t D_102C7E1E[],D_10309000[];extern void D_10203576(void*);extern void func_102B6F60();extern int func_102A1CA5(void(*)());extern void D_10201C49();union{void(*address)();NativeInit method;}initializer;initializer.address=D_10201C49;new(D_1033E9F0) UClass(NativeConstructor,0x68,0,reinterpret_cast<UClass*>(D_1033D0C8),UObject::StaticClass(),FGuid(0,0,0,0),D_102C7E1E,D_10309000,UObject::StaticConfigName(),0x4084004,D_10203576,initializer.method);func_102A1CA5(func_102B6F60);}
