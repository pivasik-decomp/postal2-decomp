#include "common.h"
#include "native_class.h"
extern "C" UClass* (__cdecl* _imp__UObject_StaticClass)();
void func_102085B0(){
 extern char D_103448F8[];
 extern const wchar_t D_102DB186[], D_10309000[];
 extern void D_1020163B(void*);
 extern void func_102B70D0();
 extern int func_102A1CA5(void(*)());
 new(D_103448F8) UClass(NativeConstructor,56,0,_imp__UObject_StaticClass(),_imp__UObject_StaticClass(),FGuid(0,0,0,0),D_102DB186,D_10309000,UObject::StaticConfigName(),0x4084004,D_1020163B,&UObject::StaticConstructor);
 func_102A1CA5(func_102B70D0);
}
