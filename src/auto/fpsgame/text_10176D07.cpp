/* 6 functions from 0x10176D07 to 0x10176E62, found by Ghidra. */
#include "common.h"


class FString{public:char data[12];__declspec(dllimport) const wchar_t* operator*()const;};
class FMalloc{public:virtual void* Malloc(unsigned int,const wchar_t*);virtual void* Realloc(void*,unsigned int,const wchar_t*);virtual void Free(void*);};extern __declspec(dllimport) FMalloc* GMalloc;
inline void* operator new[](unsigned int n,const wchar_t* name){return GMalloc->Malloc(n,name);}
extern const wchar_t D_1018C26C[];extern unsigned int func_10176FF0(const wchar_t*);
struct DotHashEntryW26{int next;FString key;char value[12];};
struct DotHashTableW26{DotHashEntryW26* entries;int count,capacity;int* buckets;int bucketCount;void func_10176DB0();};
#pragma optimize("y",off)
void DotHashTableW26::func_10176DB0(){int* next=new(D_1018C26C) int[bucketCount];for(int i=0;i<bucketCount;++i)next[i]=-1;for(int i=0;i<count;++i){DotHashEntryW26& entry=entries[i];unsigned h=func_10176FF0(*entry.key);int hash=bucketCount-1;hash&=h;entry.next=next[hash];next[hash]=i;}GMalloc->Free(buckets);buckets=next;}

__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern "C" char D_1018A710[];
extern "C" char D_1018C1C8[];
extern "C" char D_10192424[];
extern "C" void __stdcall func_1017CD8A(int, int);
extern "C" __declspec(naked) void func_10176D07(void) {
    __asm {
        push offset D_1018C1C8
        push offset D_1018A710
        call dword ptr [appUnwindf]
        add esp, 0x8
        push 0x0
        push 0x0
        call func_1017CD8A
        mov eax, dword ptr [ebp-0x10b4]
        mov dword ptr [ebp-0x1084], eax
        lea eax, [ebp-0x1084]
        push offset D_10192424
        push eax
        call func_1017CD8A
    }
}
