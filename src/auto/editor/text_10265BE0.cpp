#include "common.h"
struct Sub { char pad[0xC]; Sub& D_10201EBA(const Sub&); };
class FString { public: char pad[0xC]; __declspec(dllimport) FString& operator=(const FString&); };
class Obj_10265BE0 {
public:
    int f00; Sub f04; FString f10; int f1C, f20;
    Obj_10265BE0& func_10265BE0(const Obj_10265BE0& o);
};
Obj_10265BE0& Obj_10265BE0::func_10265BE0(const Obj_10265BE0& o) {
    f04.D_10201EBA(o.f04); f10 = o.f10; f1C = o.f1C; f20 = o.f20; return *this;
}
