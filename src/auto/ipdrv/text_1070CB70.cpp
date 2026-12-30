inline void* operator new(unsigned int, void* p) { return p; }
class UObject {
public:
    char Pad[0x24];
    virtual void C_Anchor();
};
class FExec {
public:
    virtual void E_Anchor();
};
class FOutputDevice {
public:
    virtual void O_Anchor();
};
class UNetConnection : public UObject, public FExec, public FOutputDevice {
public:
    __declspec(dllimport) UNetConnection();
};
class UDerived : public UNetConnection {
public:
    __forceinline UDerived() {}
    virtual void C_Anchor();
    virtual void E_Anchor();
    virtual void O_Anchor();
};
extern "C" void func_1070CB70(void* X) {
    new (X) UDerived();
}
