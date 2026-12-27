#include "common.h"
class UObject{public:__declspec(dllimport) int ConditionalDestroy();__declspec(dllimport) virtual ~UObject();__declspec(dllimport) static void operator delete(void*,unsigned int);};
class UFactory:public UObject{public:__declspec(dllimport) virtual ~UFactory();};
extern int D_102BA120;
class __declspec(novtable) Cleanup:public UFactory{public:__forceinline ~Cleanup(){ConditionalDestroy();}};
void* __fastcall func_10211D50(Cleanup* self,void*,unsigned flags){*(volatile int*)self=(int)&D_102BA120;self->Cleanup::~Cleanup();if(flags&1)UObject::operator delete(self,0x7c);return self;}