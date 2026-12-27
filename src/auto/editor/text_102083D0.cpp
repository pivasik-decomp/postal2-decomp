#include "common.h"
#include "native_class.h"
extern "C" UClass* (__cdecl* _imp__UObject_StaticClass)();
void func_102083D0(){
 extern char D_103436C0[];
 extern const wchar_t D_102D1E1A[], D_10309000[];
 extern void D_10202810(void*);
 extern void func_102B70A0();
 extern int func_102A1CA5(void(*)());
 new(D_103436C0) UClass(NativeConstructor,72,0,_imp__UObject_StaticClass(),_imp__UObject_StaticClass(),FGuid(0,0,0,0),D_102D1E1A,D_10309000,UObject::StaticConfigName(),0x4084004,D_10202810,&UObject::StaticConstructor);
 func_102A1CA5(func_102B70A0);
}
