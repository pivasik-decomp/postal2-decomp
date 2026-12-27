#include "common.h"
class UClass{public:char pad[0x28];UClass* super;};class UObject;template<class T>class TArray{public:T* Data;int Num,Max;};class UObject{private:static __declspec(dllimport) TArray<UObject*> GObjObjects;friend struct ObjectIterator;public:char pad[0x24];UClass* Class;};struct ObjectIterator{UClass* kind;int index;void func_10002BD0();};struct ClassCheck{static __forceinline int IsA(UClass* c,UClass* t){for(;c;c=c->super)if(c==t)return 1;return t==0;}};
#pragma optimize("y",on)
void ObjectIterator::func_10002BD0(){do{++index;}while(index<UObject::GObjObjects.Num&&(!UObject::GObjObjects.Data[index]||!ClassCheck::IsA(UObject::GObjObjects.Data[index]->Class,kind)));}
#pragma optimize("y",off)
