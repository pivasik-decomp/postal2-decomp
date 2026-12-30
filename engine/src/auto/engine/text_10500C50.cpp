struct FSub_10500C50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual int v14(int x);
};
struct FObj_10500C50 {
    int pad0;
    FSub_10500C50* Sub;
    int __thiscall func_10500C50(int x);
};
int FObj_10500C50::func_10500C50(int x) {
    return Sub->v14(x);
}
