struct FSub_10500F90 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v0c(int x);
};
struct FObj_10500F90 {
    int pad0;
    FSub_10500F90* Sub;
    int __thiscall func_10500F90(int x);
};
int FObj_10500F90::func_10500F90(int x) {
    return Sub->v0c(x);
}
