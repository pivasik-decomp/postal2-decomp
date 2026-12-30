class FMalloc {
public:
    virtual void v00();
    virtual void v04();
    virtual void Free(void* Original);
};
__declspec(dllimport) FMalloc* GMalloc;
extern "C" void __stdcall func_105ED20A(void* p, unsigned int sz, int n, void* dtor);
extern "C" char D_10305E34[];
struct S104FDA20 {
    char pad[0xc];
    void func_103D5A50();
    void* func_104FDA20(unsigned int flags);
};
void* S104FDA20::func_104FDA20(unsigned int flags) {
    if (flags & 2) {
        void* base = ((char*)this) - 4;
        func_105ED20A(this, 0xc, *(int*)base, D_10305E34);
        if (flags & 1)
            GMalloc->Free(base);
        return base;
    }
    func_103D5A50();
    if (flags & 1)
        GMalloc->Free(this);
    return this;
}
