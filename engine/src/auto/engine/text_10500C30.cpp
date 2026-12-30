struct FSub_10500C30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual int v18(int x);
};
struct FObj_10500C30 {
    int pad0;
    FSub_10500C30* Sub;
    int __thiscall func_10500C30(int x);
};
int FObj_10500C30::func_10500C30(int x) {
    return Sub->v18(x);
}
