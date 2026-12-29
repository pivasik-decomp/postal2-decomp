#include "common.h"
class UNetConnection { public: virtual ~UNetConnection(); __declspec(dllimport) UNetConnection& operator=(const UNetConnection&); char pad[0x3EEC]; };
struct vec4i { int a, b, c, d; };
#pragma pack(push, 4)
class Obj_1070BF20 : public UNetConnection {
public:
    vec4i f3EF0; int f3F00, f3F04, f3F08; double f3F0C;
    Obj_1070BF20& func_1070BF20(const Obj_1070BF20& o);
};
#pragma pack(pop)
Obj_1070BF20& Obj_1070BF20::func_1070BF20(const Obj_1070BF20& o) {
    UNetConnection::operator=(o); f3EF0 = o.f3EF0; f3F00 = o.f3F00; f3F04 = o.f3F04; f3F08 = o.f3F08; f3F0C = o.f3F0C; return *this;
}
