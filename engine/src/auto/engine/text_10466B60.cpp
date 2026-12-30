struct FSub_10466B60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual int v7c();
};
struct FObj_10466B60 {
    unsigned char pad[0x38];
    FSub_10466B60* Sub;
    int __thiscall func_10466B60();
};
int FObj_10466B60::func_10466B60() {
    return Sub ? Sub->v7c() : 0;
}
