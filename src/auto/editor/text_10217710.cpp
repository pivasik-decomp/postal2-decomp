#include "common.h"
class UClass; class UObject; struct C;
template<class T> class TArray{public:volatile T* Data;int Num,Max;};
class UObject {
private: __declspec(dllimport) static TArray<UObject*> GObjObjects;
public: __declspec(dllimport) int IsA(UClass*)const; friend struct C;
};
extern "C" int (__thiscall* _imp__UObject_IsA)(const UObject*,UClass*);
struct C{UClass* cls;int Index;void func_10217710();};
void C::func_10217710(){int i;UObject* volatile* data;do{++Index;}while((i=Index)<UObject::GObjObjects.Num&&((data=UObject::GObjObjects.Data),(!data[i]||!_imp__UObject_IsA(data[i],cls))));}