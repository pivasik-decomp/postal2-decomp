inline void* operator new(unsigned int, void* p) { return p; }
class AInfo {
protected:
    __declspec(dllimport) AInfo();
public:
    virtual ~AInfo();
};
class UDerived : public AInfo {
public:
    __forceinline UDerived() {}
    virtual void Anchor();
};
extern "C" void func_10175570(void* X) {
    new (X) UDerived();
}
