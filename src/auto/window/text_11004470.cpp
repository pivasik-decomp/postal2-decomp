#include "common.h"
#include "native_class.h"
extern "C" UClass* (__cdecl* _imp__UObject_StaticClass)();
void func_11004470(){
 extern char D_11076298[];
 extern const wchar_t D_11055072[], D_11075000[];
 extern void D_11001857(void*);
 extern void func_11049890();
 extern int func_1103DD91(void(*)());
 new(D_11076298) UClass(NativeConstructor,44,8,_imp__UObject_StaticClass(),_imp__UObject_StaticClass(),FGuid(0,0,0,0),D_11055072,D_11075000,UObject::StaticConfigName(),0x4084004,D_11001857,&UObject::StaticConstructor);
 func_1103DD91(func_11049890);
}
