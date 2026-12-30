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
extern "C" UDerived* __fastcall func_1070B990(UDerived* p) {
    p->UDerived::UDerived();
    return p;
}
