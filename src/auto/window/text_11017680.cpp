#include "common.h"
class FString{unsigned data[3];};
class FArray{public:void* Data;int ArrayNum,ArrayMax;};
extern "C" void (__thiscall* _imp__FString_Dtor)(FString*);
extern "C" void (__thiscall* _imp__FArray_Empty)(FArray*,int,int);
void __fastcall func_11017680(FArray* self,void*,int slack){for(int i=0;i<self->ArrayNum;++i)_imp__FString_Dtor(static_cast<FString*>(self->Data)+i);_imp__FArray_Empty(self,12,slack);}
