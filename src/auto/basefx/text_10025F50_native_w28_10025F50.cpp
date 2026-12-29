#include "common.h"
class USpriteEmitter { public: virtual ~USpriteEmitter(); __declspec(dllimport) USpriteEmitter& operator=(const USpriteEmitter&); char pad[0x39C]; };
struct s3 { int a, b, c; };
#pragma pack(push, 4)
class Obj_10025F50 : public USpriteEmitter {
public:
    s3 f3A0; s3 f3AC;
    unsigned char f3B8, f3B9, pad2[2];
    unsigned int b0:1;
    Obj_10025F50& func_10025F50(const Obj_10025F50& o);
};
#pragma pack(pop)
Obj_10025F50& Obj_10025F50::func_10025F50(const Obj_10025F50& o) {
    USpriteEmitter::operator=(o); f3A0 = o.f3A0; f3AC = o.f3AC; f3B8 = o.f3B8; f3B9 = o.f3B9; b0 = o.b0; return *this;
}
