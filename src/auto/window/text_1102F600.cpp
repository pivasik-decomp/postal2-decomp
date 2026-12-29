#include "common.h"
struct Base { char pad[0x94]; Base& D_110021AD(const Base&); };
class FString { public: char pad[0xC]; __declspec(dllimport) FString& operator=(const FString&); };
class Obj_1102F600 : public Base {
public:
    int f94, f98; FString f9C;
    Obj_1102F600& func_1102F600(const Obj_1102F600& o);
};
Obj_1102F600& Obj_1102F600::func_1102F600(const Obj_1102F600& o) {
    Base::D_110021AD(o); f94 = o.f94; f98 = o.f98; f9C = o.f9C; return *this;
}
