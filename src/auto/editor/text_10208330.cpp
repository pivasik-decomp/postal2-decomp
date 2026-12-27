#include "common.h"
#include "native_class.h"
extern "C" UClass* (__cdecl* _imp__UObject_StaticClass)();
void func_10208330(){
 extern char D_103430B8[];
 extern const wchar_t D_102D11BA[], D_10309000[];
 extern void D_10203319(void*);
 extern void func_102B7090();
 extern int func_102A1CA5(void(*)());
 new(D_103430B8) UClass(NativeConstructor,56,64,_imp__UObject_StaticClass(),_imp__UObject_StaticClass(),FGuid(0,0,0,0),D_102D11BA,D_10309000,UObject::StaticConfigName(),0x4084004,D_10203319,&UObject::StaticConstructor);
 func_102A1CA5(func_102B7090);
}
