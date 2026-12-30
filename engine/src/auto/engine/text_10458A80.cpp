extern "C" void __cdecl func_10469380(void* dst, const void* src, int count);
struct S10458A80 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual int GetCount();
    int p04;
    void* p08;
    void __thiscall func_10458A80(void* dst);
};
void __thiscall S10458A80::func_10458A80(void* dst) {
    void* src = p08;
    int n = GetCount();
    func_10469380(dst, src, n << 5);
}
