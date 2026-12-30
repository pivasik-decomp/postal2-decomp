struct FMalloc {
    virtual void d0();
    virtual void d1();
    virtual void Free(void* p);
};
extern FMalloc* GMalloc;
extern void __cdecl appFreeSized(void* p, unsigned int sz);

struct S {
    char pad[0x484];
    S();
    virtual ~S();
    void operator delete(void* p, unsigned int sz) { appFreeSized(p, sz); }
    void operator delete[](void* p) { GMalloc->Free(p); }
};

S* force_vdd() { return new S[2]; }
