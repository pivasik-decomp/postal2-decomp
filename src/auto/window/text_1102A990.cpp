/* 1 function from 0x1102A990 to 0x1102AA30, found by Ghidra. */
#include "common.h"

enum EName{NAME_None=0}; enum EFindName{FNAME_Find=0,FNAME_Add=1}; class FName {public:int Index;__declspec(dllimport) FName();__declspec(dllimport) FName(EName);__declspec(dllimport) FName(const wchar_t*,EFindName);__declspec(dllimport) int operator==(const FName&) const;__declspec(dllimport) int operator!=(const FName&) const;__declspec(dllimport) int GetIndex() const;};
class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) FArray();__declspec(dllimport) void Empty(int,int);__declspec(dllimport) int Add(int,int);};
inline void* operator new(unsigned int,void* p){return p;}
extern int D_1104B7E4,D_11052524;
extern const wchar_t D_11052660[];
extern int D_1104B7D8,D_11075C9C;
struct Window{volatile int vt;int hwnd,name,flags2,flags,owner,a,b;char array[12];char pad[12];int state38;};
Window* __fastcall func_1102A990(Window* self,void*,int owner,int arg){FName name(D_11052660,FNAME_Add);
 self->flags&=~3u;self->name=name.Index;self->vt=(int)&D_1104B7E4;self->hwnd=0;self->flags2=0x20000000;self->owner=owner;self->a=0;self->b=0;
 FArray* storage=(FArray*)self->array;__assume(storage!=0);new(storage) FArray; self->state38=0;self->vt=(int)&D_11052524;*(volatile int*)((char*)self+0x3c)=(int)&D_1104B7D8;*(volatile int*)((char*)self+0x40)=0;*(volatile int*)((char*)self+0x44)=0;*(volatile int*)((char*)self+0x50)=arg;*(int*)((char*)self+0x58)=D_11075C9C;*(int*)((char*)self+0x48)=0;*(int*)((char*)self+0x4c)=0;*(int*)((char*)self+0x54)=0;return self;}
