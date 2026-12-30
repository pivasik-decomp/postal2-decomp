struct FSub_10500E80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual int v3c(int x);
};
struct FObj_10500E80 {
    int pad0;
    FSub_10500E80* Sub;
    int __thiscall func_10500E80(int x);
};
int FObj_10500E80::func_10500E80(int x) {
    return Sub->v3c(x);
}
