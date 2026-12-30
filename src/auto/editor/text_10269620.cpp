
class FMalloc { public: virtual void v0(); virtual void v1(); virtual void Free(void* Original); };
extern __declspec(dllimport) FMalloc* GMalloc;
class M1 { public: int a, b, c; ~M1(); };
class M2 { public: int a, b, c; ~M2(); };
class M3 { public: int a, b, c; ~M3(); };
class S {
public:
    void* vft;
    M1 m1;
    M2 m2;
    M3 m3;
    void* sdel(unsigned int flags) {
        this->~S();
        if (flags & 1) GMalloc->Free(this);
        return this;
    }
};
void* force_fn(S* p, unsigned int f) { return p->sdel(f); }
