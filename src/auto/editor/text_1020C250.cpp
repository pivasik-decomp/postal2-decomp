#include "common.h"
class UObject{public:__declspec(dllimport) int ConditionalDestroy();__declspec(dllimport) virtual ~UObject();__declspec(dllimport) static void operator delete(void*,unsigned int);};
class UFactory:public UObject{public:__declspec(dllimport) virtual ~UFactory();};
extern int D_102BA360;
class __declspec(novtable) Cleanup:public UFactory{public:__forceinline ~Cleanup(){ConditionalDestroy();}};
void __fastcall func_1020C250(Cleanup* self,void*){*(volatile int*)self=(int)&D_102BA360;self->Cleanup::~Cleanup();}