#include "common.h"
struct Element260{unsigned int v[65];};
class FArray{public:void* Data;int ArrayNum,ArrayMax;};
extern "C" void (__thiscall* _imp__FArray_Empty)(FArray*,int,int);
extern "C" int (__thiscall* _imp__FArray_Add)(FArray*,int,int);
FArray* __fastcall func_1024D950(FArray* self,void*,const FArray* other){if(self!=other){_imp__FArray_Empty(self,260,other->ArrayNum);for(int i=0;i<other->ArrayNum;++i){int idx=_imp__FArray_Add(self,1,260);Element260* p=static_cast<Element260*>(self->Data)+idx;if(p)*p=static_cast<const Element260*>(other->Data)[i];}}return self;}