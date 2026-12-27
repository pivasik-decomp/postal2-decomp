/* 1 function from 0x10903F20 to 0x10903F7E, found by Ghidra. */
#include "common.h"

class UClass;class UObject;template<class T> class TArray{public:T* Data;int Num,Max;};class UObject{private:static __declspec(dllimport) TArray<UObject*> GObjObjects;friend struct func_10903F20;};extern "C" int (__thiscall* _imp__UObject_IsA)(const UObject*,UClass*);extern const char D_10921A0C[],D_10921A40[];__declspec(dllimport) void appFailAssert(const char*,const char*,int);struct func_10903F20{UClass* cls;int index;func_10903F20(UClass*);};func_10903F20::func_10903F20(UClass* c){int i;UObject* volatile* p;cls=c;index=-1;if(!c)appFailAssert(D_10921A40,D_10921A0C,0x498);do{++index;i=index;if(i>=UObject::GObjObjects.Num)break;p=UObject::GObjObjects.Data;}while(!p[i]||!_imp__UObject_IsA(p[i],cls));}
