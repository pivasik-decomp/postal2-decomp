#include "common.h"
struct Sub1 { char pad[0xC]; Sub1& D_1100168B(const Sub1&); };
struct Sub2 { char pad[0xC]; Sub2& D_110025A9(const Sub2&); };
class FPreferencesInfo { public: __declspec(dllimport) FPreferencesInfo& operator=(const FPreferencesInfo&); char pad[0x10]; };
class Obj_1102DFF0 {
public:
    int f00, f04, f08, f0C, f10, f14, f18, f1C, f20;
    Sub1 f24; Sub2 f30; FPreferencesInfo f3C;
    Obj_1102DFF0& func_1102DFF0(const Obj_1102DFF0& o);
};
Obj_1102DFF0& Obj_1102DFF0::func_1102DFF0(const Obj_1102DFF0& o) {
    f08 = o.f08; f0C = o.f0C; f10 = o.f10; f14 = o.f14; f18 = o.f18; f1C = o.f1C; f20 = o.f20;
    f24.D_1100168B(o.f24); f30.D_110025A9(o.f30); f3C = o.f3C; return *this;
}
