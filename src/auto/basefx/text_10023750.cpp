
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
};
class __declspec(dllimport) UParticleEmitter : public UObject {
public:
    virtual ~UParticleEmitter();
};
class Emit2 : public UParticleEmitter {
public:
    Emit2();
    virtual ~Emit2() { ConditionalDestroy(); }
};
Emit2::Emit2() {}
