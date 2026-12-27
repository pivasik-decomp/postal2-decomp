/* 1 function from 0x1102A820 to 0x1102A875, found by Ghidra. */
#include "common.h"

class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) FArray();__declspec(dllimport) void Empty(int,int);__declspec(dllimport) int Add(int,int);};
inline void* operator new(unsigned int,void* p){return p;}
extern int D_1104B7E4,D_110530D8;
struct Window{volatile int vt;int hwnd,name,flags2,flags,owner,a,b;char array[12];char pad[12];int state38;};
Window* __fastcall func_1102A820(Window* self,void*,int name,int owner){self->flags&=~3u;self->name=name;self->vt=(int)&D_1104B7E4;self->hwnd=0;self->flags2=0x20000000;self->owner=owner;self->a=0;self->b=0;FArray* storage=(FArray*)self->array;__assume(storage!=0);new(storage) FArray;self->state38=0;self->vt=(int)&D_110530D8;return self;}
