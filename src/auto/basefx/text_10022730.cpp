struct EInternal {};
inline void* operator new(unsigned int, EInternal* p) { return (void*)p; }
class AEmitter {
public:
    __declspec(dllimport) AEmitter();
    __declspec(dllimport) virtual ~AEmitter();
};
class UDerived : public AEmitter {
public:
    __forceinline UDerived() {}
    virtual void Anchor();
};
extern "C" void func_10022730(void* X) {
    new ((EInternal*)X) UDerived();
}
