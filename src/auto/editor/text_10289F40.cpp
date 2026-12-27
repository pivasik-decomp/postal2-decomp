/* 1 function from 0x10289F40 to 0x10289F80, found by Ghidra. */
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
extern const wchar_t D_102D1C14[];
struct Value { int Kind; char pad04[8]; UObject* Object; };
int __fastcall func_10289F40(Value* self) {
    if(self->Kind==10 && appStricmp(*self->Object->GetFName(),D_102D1C14)==0)
        return 1;
    return 0;
}
