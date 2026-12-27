/* 1 function from 0x1026A3A0 to 0x1026A49F, found by Ghidra. */
#include "common.h"

class FArray { public:
    void* Data; int Count,Max;
    __declspec(dllimport) ~FArray();
    __declspec(dllimport) void Remove(int,int,int);
    __declspec(dllimport) int Add(int,int);
protected:
    __declspec(dllimport) FArray(int,int);
};
extern char D_102BAEF4[],D_102BAF00[],D_102BAF14[],D_102B98E0[];
__declspec(dllimport) void appFailAssert(const char*,const char*,int);
class D_10203459 {public: char storage[12]; ~D_10203459();};
class D_10202D74 {public: char storage[12]; ~D_10202D74();};
class D_102027ED {public: char storage[12]; ~D_102027ED();};
struct Entry {u32 word; D_10203459 a; D_10202D74 b; D_102027ED c;};
struct Outer : FArray { void func_1026A3A0(int,int); };
void Outer::func_1026A3A0(int index,int count) {
    Outer* self=this;
    if(index<0) appFailAssert(D_102BAEF4,D_102B98E0,0x210);
    if(index>self->Count) appFailAssert(D_102BAF00,D_102B98E0,0x211);
    int end=index+count;
    if(end>self->Count) appFailAssert(D_102BAF14,D_102B98E0,0x212);
    for(int i=index;i<end;i++) reinterpret_cast<Entry*>(self->Data)[i].~Entry();
    self->Remove(index,count,sizeof(Entry));
}
