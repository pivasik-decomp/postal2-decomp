struct FMalloc {
    virtual void d0();
    virtual void d1();
    virtual void Free(void* p);
};
extern FMalloc* GMalloc;

struct S {
    char pad[0x38];
    S();
    virtual ~S() {}
    void operator delete(void* p) { GMalloc->Free(p); }
    void operator delete[](void* p) { GMalloc->Free(p); }
};

S* force_vdd() { return new S[2]; }
