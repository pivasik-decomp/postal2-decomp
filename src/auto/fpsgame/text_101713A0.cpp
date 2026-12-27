/* 1 function from 0x101713A0 to 0x1017141D, found by Ghidra. */
#include "common.h"


class UClass;void func_101713A0();class UObject{public:__declspec(dllimport) static const wchar_t* StaticConfigName();__declspec(dllimport) void StaticConstructor();private:__declspec(dllimport) static UClass PrivateStaticClass;friend void func_101713A0();};
class FGuid{public:unsigned long a,b,c,d;};enum ENativeConstructor{NativeConstructor=0};class UClass{public:__declspec(dllimport) UClass(ENativeConstructor,unsigned long,unsigned long,UClass*,UClass*,FGuid,const wchar_t*,const wchar_t*,const wchar_t*,unsigned long,void(*)(void*),void(UObject::*)());};extern UClass D_1019CDF0;extern const wchar_t D_1018C61E[],D_1019A010[];extern "C" void func_10175690(void*);extern "C" void func_10189520();extern "C" int func_1017CD66(void(*)());inline void* operator new(unsigned,void* p){return p;}
void func_101713A0(){UClass* base=&UObject::PrivateStaticClass;FGuid guid={0,0,0,0};new(&D_1019CDF0) UClass(NativeConstructor,0x38,0,base,base,guid,D_1018C61E,D_1019A010,UObject::StaticConfigName(),0x4084004,func_10175690,&UObject::StaticConstructor);func_1017CD66(func_10189520);}
