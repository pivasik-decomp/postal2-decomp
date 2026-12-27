/* 1 function from 0x1017C250 to 0x1017C292, found by Ghidra. */
#include "common.h"


class AActor{public:__declspec(dllimport) virtual void Destroy();};
class DotResourceW27{public:virtual void Slot0();virtual void Slot1();virtual void Slot2();virtual void Release(int);};
struct DotPlayerW27: AActor{char pad[0x614-4];DotResourceW27* a;unsigned other618;DotResourceW27* b;void func_1017C250();};
void DotPlayerW27::func_1017C250(){if(a){a->Release(1);a=0;}if(b){b->Release(1);b=0;}AActor::Destroy();}
