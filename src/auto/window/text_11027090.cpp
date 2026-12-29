extern "C" {
    extern void* D_1104B7D8[];
}
struct FD_7090 {
    void* V; void* Obj; void* Func;
    FD_7090() : V(D_1104B7D8), Obj(0), Func(0) {}
};
struct WC_7090 {
    char Pad[60];
    WC_7090();
    virtual void V0() {}
};
struct WB_7090 : WC_7090 {
    FD_7090 D[6];
    WB_7090();
    virtual void V0();
};
WB_7090::WB_7090() : WC_7090() {
}
