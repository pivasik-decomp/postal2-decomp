/* 1 function from 0x10903E60 to 0x10903EEE, found by Ghidra. */
#include "common.h"

#pragma optimize("",off)
extern int D_10922E50;extern const double D_109258F0;
#pragma pack(push,4)
class FMalloc{public:void* vptr;__declspec(dllimport) FMalloc();};struct func_10903E60:FMalloc{char pad[0x2065c];int a,b,c,d,e,f,g;double avg;func_10903E60();};func_10903E60::func_10903E60(){vptr=&D_10922E50;a=0;b=0;c=0;d=0;e=0;f=0;g=0;avg=D_109258F0;}
#pragma pack(pop)
#pragma optimize("",on)
