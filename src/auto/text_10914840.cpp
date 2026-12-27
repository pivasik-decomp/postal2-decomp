/* 1 function from 0x10914840 to 0x1091495A, found by Ghidra. */
#include "common.h"

typedef unsigned int size_t;
class FMalloc { public: virtual void* Malloc(unsigned int,const unsigned short*)=0; virtual void* Realloc(void*,unsigned int,const unsigned short*)=0; virtual void Free(void*)=0; };
extern __declspec(dllimport) FMalloc* GMalloc;
extern const unsigned short D_10921ED0[];
class FString { unsigned int words[3]; };
extern "C" unsigned int D_109010EB(const FString&);
struct Pair { int HashNext; FString Key; char value[20]; };
struct StringMap { Pair* Data; int ArrayNum,ArrayMax; int* Hash; int HashCount; __forceinline int Num() const { return ArrayNum; } };
__forceinline void appFree(void* ptr) { GMalloc->Free(ptr); }
__forceinline void* operator new[](size_t size,const unsigned short* tag) { return GMalloc->Malloc((unsigned int)size,tag); }
#pragma optimize("",off)
void __fastcall func_10914840(StringMap* self) {
    int* table=new(D_10921ED0) int[self->HashCount];
    if(0) {} else { for(int i=0;i<self->HashCount;++i) table[i]=-1; }
    if(0) {} else { for(int i=0;i<self->Num();++i) {
        Pair* p=&self->Data[i];
        unsigned int bucket=D_109010EB(p->Key)&(self->HashCount-1);
        p->HashNext=table[bucket]; table[bucket]=i;
    } }
    appFree(self->Hash);
    self->Hash=table;
}
#pragma optimize("",on)
