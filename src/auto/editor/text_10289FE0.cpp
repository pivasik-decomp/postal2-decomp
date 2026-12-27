/* 1 function from 0x10289FE0 to 0x1028A020, found by Ghidra. */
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
struct Value { int Kind; char pad04[8]; UObject* Object; };
int __fastcall func_10289FE0(Value* self) {
    if(self->Kind==10 && appStricmp(*self->Object->GetFName(),D_102D1C04)==0)
        return 1;
    return 0;
}
