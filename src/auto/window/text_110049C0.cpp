#include "common.h"
extern "C" int D_1104B7E4;
class FArray {
public:
    int d[3];
    __declspec(dllimport) FArray();
};
struct WWin {
    void* vptr;
    void* hWnd;
    int Name;
    int ControlId;
    unsigned int b0:1, b1:1;
    void* OwnerWindow;
    int f18;
    int f1c;
    FArray f20;
    int f2c, f30, f34;
    int f38;
    __forceinline WWin(int InName, void* InOwner)
        : vptr(&D_1104B7E4), hWnd(0), Name(InName), ControlId(0x20000000),
          b0(0), b1(0), OwnerWindow(InOwner), f18(0), f1c(0), f38(0) {}
};
__forceinline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }
extern "C" WWin* __fastcall func_110049C0(WWin* self, int, int InName, void* InOwner) {
    __assume(self != 0);
    return new (self) WWin(InName, InOwner);
}
