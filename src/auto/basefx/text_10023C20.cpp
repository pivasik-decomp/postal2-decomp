struct EInternal {};
inline void* operator new(unsigned int, EInternal* p) { return (void*)p; }
class UParticleEmitter {
public:
    __declspec(dllimport) UParticleEmitter();
    __declspec(dllimport) virtual ~UParticleEmitter();
};
class UDerived : public UParticleEmitter {
public:
    __forceinline UDerived() {}
    virtual void Anchor();
};
extern "C" void func_10023C20(void* X) {
    new ((EInternal*)X) UDerived();
}
