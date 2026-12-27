#include "common.h"
class UObject{public:__declspec(dllimport) int ConditionalDestroy();__declspec(dllimport) virtual ~UObject();__declspec(dllimport) static void operator delete(void*,unsigned int);};
class UExporter:public UObject{public:__declspec(dllimport) virtual ~UExporter();};
extern int D_102BAA0C;
class __declspec(novtable) Cleanup:public UExporter{public:__forceinline ~Cleanup(){ConditionalDestroy();}};
void __fastcall func_1020C1D0(Cleanup* self,void*){*(volatile int*)self=(int)&D_102BAA0C;self->Cleanup::~Cleanup();}