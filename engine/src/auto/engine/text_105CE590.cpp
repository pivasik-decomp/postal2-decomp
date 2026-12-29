/* 1 function from 0x105CE590 to 0x105CE5E4 */
#include "common.h"

class __declspec(dllimport) UObject {
public:
    unsigned long GetIndex() const;
};

extern "C" void* D_10641F60;

struct VTex {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual s32 v13(); // 0x34
};

#pragma pack(push, 4)
struct TexWrapper {
    void** vtbl;
    u64 Id;
    UObject* Tex;
    s32 Flag;
};
#pragma pack(pop)

struct TexInner {
    u8 pad[0xC4];
    UObject* Tex;
};

struct TexOwner {
    s32 pad0;
    TexInner* Inner;
};

extern "C" s32 __fastcall func_105CE590(TexOwner* self, s32) {
    UObject* tex = self->Inner->Tex;
    if (tex) {
        TexWrapper w;
        w.vtbl = (void**)&D_10641F60;
        w.Tex = tex;
        w.Id = ((u64)tex->GetIndex() << 8) + 0xE0;
        w.Flag = 1;
        return ((VTex*)&w)->v13();
    }
    return 0;
}
