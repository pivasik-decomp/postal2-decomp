#include "common.h"
struct Base { char pad[0x50]; Base& D_11001EA1(const Base&); };
class FString { public: char pad[0xC]; __declspec(dllimport) FString& operator=(const FString&); };
class Obj_1102E1D0 : public Base {
public:
    FString f50; int f5C, f60, f64, f68;
    Obj_1102E1D0& func_1102E1D0(const Obj_1102E1D0& o);
};
Obj_1102E1D0& Obj_1102E1D0::func_1102E1D0(const Obj_1102E1D0& o) {
    Base::D_11001EA1(o); f50 = o.f50; f5C = o.f5C; f60 = o.f60; f64 = o.f64; f68 = o.f68; return *this;
}
