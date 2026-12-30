class FMalloc {
public:
    virtual void v00();
    virtual void v04();
    virtual void Free(void* Original);
};
__declspec(dllimport) FMalloc* GMalloc;
extern "C" void __stdcall func_105ED20A(void* p, unsigned int sz, int n, void* dtor);
extern "C" char D_1030A20E[];
struct S10486910 {
    char pad[0x10014];
    void func_104865D0();
    void* func_10486910(unsigned int flags);
};
void* S10486910::func_10486910(unsigned int flags) {
    if (flags & 2) {
        void* base = ((char*)this) - 4;
        func_105ED20A(this, 0x10014, *(int*)base, D_1030A20E);
        if (flags & 1)
            GMalloc->Free(base);
        return base;
    }
    func_104865D0();
    if (flags & 1)
        GMalloc->Free(this);
    return this;
}
