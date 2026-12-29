#include "common.h"
extern "C" int D_1104B7E4;
extern "C" int D_11053610;
class FArray { public: int d[3]; __declspec(dllimport) FArray(); };
struct WWin {
    void* vptr; void* hWnd; int Name;
    unsigned short ControlId; unsigned short Pad0e;
    unsigned int b0:1, b1:1; void* OwnerWindow; int f18; int f1c;
    FArray f20; int f2c, f30, f34; int f38;
    __forceinline WWin(int InName, unsigned short InControlId, void* InOwner)
        : vptr(&D_1104B7E4), hWnd(0), Name(InName), ControlId(0), Pad0e(0x2000),
          b0(0), b1(0), OwnerWindow(InOwner), f18(0), f1c(0) {
        ControlId = InControlId;
        f38 = 0;
        vptr = &D_11053610;
    }
};
__forceinline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }
extern "C" WWin* __fastcall func_11028390(WWin* self, int, int InName, unsigned short InControlId, void* InOwner) {
    __assume(self != 0);
    return new (self) WWin(InName, InControlId, InOwner);
}
