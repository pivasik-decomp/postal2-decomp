#include "common.h"

#pragma pack(push, 4)
class __declspec(dllimport) UParticleEmitter {
public:
    UParticleEmitter();
    virtual ~UParticleEmitter();
    char pad[0x380];
};
class Sub : public UParticleEmitter {
public:
    Sub();
};
Sub::Sub() : UParticleEmitter() {}
#pragma pack(pop)
