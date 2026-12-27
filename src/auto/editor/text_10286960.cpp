/* 1 function from 0x10286960 to 0x102869C7, found by Ghidra. */
#include "common.h"

class FName { public: int Index;
    __declspec(dllimport) FName();
    __declspec(dllimport) const wchar_t* operator*() const;
};
class UObject {
public:
    __declspec(dllimport) const FName GetFName() const;
};
__declspec(dllimport) int appStricmp(const wchar_t*,const wchar_t*);
extern const wchar_t D_102D1C04[];
struct Payload { unsigned int v0; unsigned int v1; unsigned int v2; };
struct Value { int Kind; char pad04[8]; UObject* Object; char pad10[4]; int Subtype; char pad18[0x8c]; Payload data; };
int __fastcall func_10286960(Value* self,void*,Payload* out) {
    if(self->Subtype==3 && self->Kind==10 && appStricmp(*self->Object->GetFName(),D_102D1C04)==0) {
        *out=self->data;
        return 1;
    }
    return 0;
}
