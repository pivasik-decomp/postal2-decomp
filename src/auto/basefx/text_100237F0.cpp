#include "common.h"

class UParticleEmitter {
public:
    virtual ~UParticleEmitter();
    __declspec(dllimport) UParticleEmitter& operator=(const UParticleEmitter&);
    char pad[0x380];
};
struct s3 { int a, b, c; };

#pragma pack(push, 4)
class Obj_100237F0 : public UParticleEmitter {
public:
    int f384, f388;
    s3 f38C;
    unsigned char f398, pad2[3];
    s3 f39C;
    s3 f3A8;
    unsigned int b0:1;
    Obj_100237F0& func_100237F0(const Obj_100237F0& o);
};
#pragma pack(pop)

Obj_100237F0& Obj_100237F0::func_100237F0(const Obj_100237F0& o) {
    UParticleEmitter::operator=(o);
    f384 = o.f384;
    f388 = o.f388;
    f38C = o.f38C;
    f398 = o.f398;
    f39C = o.f39C;
    f3A8 = o.f3A8;
    b0 = o.b0;
    return *this;
}
