/* 1 function from 0x10914600 to 0x109146B2, found by Ghidra. */
#include "common.h"

typedef unsigned int size_t;
class FMalloc {
public:
    virtual void *Malloc(unsigned int Count,const unsigned short* Tag)=0;
    virtual void *Realloc(void* Original,unsigned int Count,const unsigned short* Tag)=0;
    virtual void Free(void* Original)=0;
};
extern __declspec(dllimport) FMalloc* GMalloc;
class FString { unsigned int words[3]; public:
    __declspec(dllimport) const wchar_t* operator*() const;
};
struct Pair28 { int HashNext; FString Key; FString Value; };
struct StringMap { Pair28* Data; int ArrayNum,ArrayMax; int* Hash; int HashCount; };
extern const unsigned short D_10921ED0[];
extern "C" unsigned long D_1090146F(const unsigned short*);
__forceinline void* operator new[](size_t size,const unsigned short* tag) { return GMalloc->Malloc((unsigned int)size,tag); }
void __fastcall func_10914600(StringMap* self) {
    int* table=new(D_10921ED0) int[self->HashCount];
    for(int i=0;i<self->HashCount;++i) table[i]=-1;
    for(int i=0;i<self->ArrayNum;++i) {
        Pair28* pair=&self->Data[i];
        unsigned int hash=D_1090146F(reinterpret_cast<const unsigned short*>(*pair->Key));
        unsigned int mask=self->HashCount-1;
        unsigned int bucket=hash&mask;
        pair->HashNext=table[bucket];
        table[bucket]=i;
    }
    GMalloc->Free(self->Hash);
    self->Hash=table;
}
