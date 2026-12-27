/* 1 function from 0x1102A110 to 0x1102A179, found by Ghidra. */
#include "common.h"

enum EName{NAME_None=0}; enum EFindName{FNAME_Find=0,FNAME_Add=1}; class FName {public:volatile int Index;__declspec(dllimport) FName();__declspec(dllimport) FName(EName);__declspec(dllimport) FName(const wchar_t*,EFindName);__declspec(dllimport) int operator==(const FName&) const;__declspec(dllimport) int operator!=(const FName&) const;__declspec(dllimport) int GetIndex() const;};
class FArray {public:void* Data;int ArrayNum,ArrayMax;__declspec(dllimport) FArray();__declspec(dllimport) void Empty(int,int);__declspec(dllimport) int Add(int,int);};
inline void* operator new(unsigned int,void* p){return p;}
extern int D_1104B7E4,D_110549D0;
struct Window{volatile int vt;int hwnd,name,flags2;volatile int flags;int owner,a,b;char array[12];char pad[12];int state38;};
Window* __fastcall func_1102A110(Window* self,void*){FName name(NAME_None);int nameIndex=name.Index;
 self->flags&=~3u;self->vt=(int)&D_1104B7E4;self->hwnd=0;self->name=nameIndex;self->flags2=0x20000000;self->owner=0;self->a=0;self->b=0;
 FArray* storage=(FArray*)self->array;__assume(storage!=0);new(storage) FArray; self->state38=0;self->vt=(int)&D_110549D0;*((int*)((char*)self+0x3c))=1;return self;}
