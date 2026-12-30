class WWindow {
public:
    char Pad[0x38];
    __declspec(dllimport) WWindow(const WWindow&);
    virtual void Anchor();
};
class UDerived : public WWindow {
public:
    int Field;
    __forceinline UDerived(const UDerived& Other) : WWindow(Other), Field(Other.Field) {}
    virtual void Anchor();
};
extern "C" UDerived* __fastcall func_111133E0(UDerived* self, int, const UDerived* Other) {
    self->UDerived::UDerived(*Other);
    return self;
}
