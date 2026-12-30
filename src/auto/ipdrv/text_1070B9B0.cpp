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
extern "C" UDerived* __fastcall func_1070B9B0(UDerived* p) {
    p->UDerived::UDerived();
    return p;
}
