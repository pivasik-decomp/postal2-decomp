extern "C" {
    extern void* D_1104B7D8[];
}
struct FD_6F90 {
    void* V; void* Obj; void* Func;
    FD_6F90(const FD_6F90& o) : V(D_1104B7D8), Obj(o.Obj), Func(o.Func) {}
};
struct WW_6F90 {
    char Pad[56];
    WW_6F90(const WW_6F90& o);
    virtual void V0() {}
};
struct WC_6F90 : WW_6F90 {
    int CtrlId;
    WC_6F90(const WC_6F90& o) : WW_6F90(o), CtrlId(o.CtrlId) {}
    virtual void V0();
};
struct WB_6F90 : WC_6F90 {
    FD_6F90 D0, D1, D2, D3, D4, D5;
    int E0, E1, E2;
    WB_6F90(const WB_6F90& o);
    virtual void V0();
};
WB_6F90::WB_6F90(const WB_6F90& o)
    : WC_6F90(o)
    , D0(o.D0), D1(o.D1), D2(o.D2), D3(o.D3), D4(o.D4), D5(o.D5)
    , E0(o.E0), E1(o.E1), E2(o.E2)
{
}
