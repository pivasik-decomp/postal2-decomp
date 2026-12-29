#include "common.h"
struct Base { char pad[0x3C]; Base& D_110014CE(const Base&); };
struct Sub1 { char pad[0xC]; Sub1& D_11001677(const Sub1&); };
struct Sub2 { char pad[0xC]; Sub2& D_110010DC(const Sub2&); };
class FString { public: char pad[0xC]; __declspec(dllimport) FString& operator=(const FString&); };
class Obj_1102F020 : public Base {
public:
    Sub1 f3C; Sub2 f48; FString f54; int f60;
    Obj_1102F020& func_1102F020(const Obj_1102F020& o);
};
Obj_1102F020& Obj_1102F020::func_1102F020(const Obj_1102F020& o) {
    Base::D_110014CE(o); f3C.D_11001677(o.f3C); f48.D_110010DC(o.f48); f54 = o.f54; f60 = o.f60; return *this;
}
