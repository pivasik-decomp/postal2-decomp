
#pragma pack(push, 4)
struct F12 { float x, y, z; };
class __declspec(dllimport) UParticleEmitter {
public:
    UParticleEmitter& operator=(const UParticleEmitter&);
    unsigned char pad[0x384];
};
class UParticleSub : public UParticleEmitter {
public:
    unsigned int f384, f388;
    F12 f38c;
    unsigned char f398;
    unsigned char pad399[3];
    F12 f39c;
    F12 f3a8;
    unsigned int f3b4 : 1;
    UParticleSub& operator=(const UParticleSub& o);
};
#pragma pack(pop)
UParticleSub& UParticleSub::operator=(const UParticleSub& o) {
    UParticleEmitter::operator=(o);
    f384 = o.f384;
    f388 = o.f388;
    f38c = o.f38c;
    f398 = o.f398;
    f39c = o.f39c;
    f3a8 = o.f3a8;
    f3b4 = o.f3b4;
    return *this;
}
