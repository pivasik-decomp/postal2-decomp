struct FSub_10500E40 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int v50(int x);
};
struct FObj_10500E40 {
    int pad0;
    FSub_10500E40* Sub;
    int __thiscall func_10500E40(int x);
};
int FObj_10500E40::func_10500E40(int x) {
    return Sub->v50(x);
}
