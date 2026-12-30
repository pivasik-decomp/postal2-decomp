struct FSub104F16D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
    virtual int v78();
};
struct FObj104F16D0 {
    unsigned char pad0[0x38];
    FSub104F16D0* A;
    unsigned char pad1[0x0C];
    FSub104F16D0* B;
    int __thiscall func_104F16D0();
};
int FObj104F16D0::func_104F16D0() {
    if (A)
        return A->v78();
    if (B)
        return B->v78();
    return 0;
}
