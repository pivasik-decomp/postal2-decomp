/* 1 function from 0x105C9540 to 0x105C9596 */
#include "common.h"

class __declspec(dllimport) UObject {
public:
    unsigned long GetIndex() const;
};

extern "C" void* D_10641F60;

#pragma pack(push, 4)
struct TexWrapper {
    void* vtbl;
    u64 Id;
    UObject* Tex;
    s32 Flag;
    TexWrapper* __thiscall func_105C9540(UObject* tex);
};
#pragma pack(pop)

TexWrapper* __thiscall TexWrapper::func_105C9540(UObject* tex) {
    vtbl = &D_10641F60;
    Tex = tex;
    u64 idx = tex ? (u64)tex->GetIndex() : 0;
    Id = (idx << 8) + 0xE0;
    Flag = 1;
    return this;
}
