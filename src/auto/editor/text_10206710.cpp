/* 1 function from 0x10206710 to 0x10206789, found by Ghidra. */
#include "common.h"

#include "common.h"
#include "native_class.h"
void func_10206710(){extern char D_1030B7F8[],D_1033E9F0[];extern const wchar_t D_102BBC1E[],D_10309000[];extern void D_102029A5(void*);extern void func_102B6DE0();extern int func_102A1CA5(void(*)());extern void D_10203A4E();union{void(*address)();NativeInit method;}initializer;initializer.address=D_10203A4E;new(D_1030B7F8) UClass(NativeConstructor,0xec,0,reinterpret_cast<UClass*>(D_1033E9F0),UObject::StaticClass(),FGuid(0,0,0,0),D_102BBC1E,D_10309000,UObject::StaticConfigName(),0x4084004,D_102029A5,initializer.method);func_102A1CA5(func_102B6DE0);}
