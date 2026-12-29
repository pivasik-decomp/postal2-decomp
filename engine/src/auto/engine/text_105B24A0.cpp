/* 1 function from 0x105B24A0 to 0x105B24DF */
#include "common.h"

namespace std {
class __declspec(dllimport) locale {
public:
    class _Locimp {
    public:
        u8 pad[0x8];
        void** Facetvec;
        u32 Facetcount;
        u8 pad2[0x4];
        bool Transparent;
    };
private:
    static _Locimp* __cdecl _Getgloballocale();
public:
    _Locimp* _Ptr;
    void* __thiscall func_105B24A0(u32 id) const;
};
}

void* __thiscall std::locale::func_105B24A0(u32 id) const {
    void* fac = id < _Ptr->Facetcount ? _Ptr->Facetvec[id] : 0;
    if (fac == 0 && _Ptr->Transparent) {
        _Locimp* glob = _Getgloballocale();
        return id < glob->Facetcount ? glob->Facetvec[id] : 0;
    }
    return fac;
}
