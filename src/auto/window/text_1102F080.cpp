#include "common.h"
struct vec4i { int a, b, c, d; };
class FString { public: char pad[0xC]; __declspec(dllimport) FString& operator=(const FString&); };
class Obj_1102F080 {
public:
    int f00; vec4i f04; FString f14; int f20, f24;
    Obj_1102F080& func_1102F080(const Obj_1102F080& o);
};
Obj_1102F080& Obj_1102F080::func_1102F080(const Obj_1102F080& o) {
    f00 = o.f00; f04 = o.f04; f14 = o.f14; f20 = o.f20; f24 = o.f24; return *this;
}
