#include "common.h"

#pragma pack(push, 4)
struct s3 { int a, b, c; };
class __declspec(dllimport) UParticleEmitter {
public:
    UParticleEmitter(const UParticleEmitter&);
    virtual ~UParticleEmitter();
    char pad[0x380];
};
class Sub : public UParticleEmitter {
public:
    int f384;
    int f388;
    s3 f38c;
    unsigned char f398;
    s3 f39c;
    s3 f3a8;
    unsigned int b0 : 1;
    Sub(const Sub&);
};
Sub::Sub(const Sub& o)
    : UParticleEmitter(o),
      f384(o.f384), f388(o.f388), f38c(o.f38c), f398(o.f398),
      f39c(o.f39c), f3a8(o.f3a8), b0(o.b0) {}
#pragma pack(pop)
