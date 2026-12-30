struct EInternal {};
inline void* operator new(unsigned int, EInternal* p) { return (void*)p; }
class USpriteEmitter {
public:
    __declspec(dllimport) USpriteEmitter();
    __declspec(dllimport) virtual ~USpriteEmitter();
};
class UDerived : public USpriteEmitter {
public:
    __forceinline UDerived() {}
    virtual void Anchor();
};
extern "C" void func_10026330(void* X) {
    new ((EInternal*)X) UDerived();
}
