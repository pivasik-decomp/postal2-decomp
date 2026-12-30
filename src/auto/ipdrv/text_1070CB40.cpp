inline void* operator new(unsigned int, void* p) { return p; }
class UObject {
public:
    char Pad[0x24];
    virtual void D_Anchor();
};
class FExec {
public:
    virtual void E_Anchor();
};
class UNetDriver : public UObject, public FExec {
public:
    __declspec(dllimport) UNetDriver();
};
class UDerived : public UNetDriver {
public:
    __forceinline UDerived() {}
    virtual void D_Anchor();
    virtual void E_Anchor();
};
extern "C" void func_1070CB40(void* X) {
    new (X) UDerived();
}
