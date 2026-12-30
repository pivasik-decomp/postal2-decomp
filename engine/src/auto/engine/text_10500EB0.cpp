struct FSub_10500EB0 {
    virtual void v0(); virtual void v1();
    virtual int v08(int x);
};
struct FObj_10500EB0 {
    int pad0;
    FSub_10500EB0* Sub;
    int __thiscall func_10500EB0(int x);
};
int FObj_10500EB0::func_10500EB0(int x) {
    return Sub->v08(x);
}
