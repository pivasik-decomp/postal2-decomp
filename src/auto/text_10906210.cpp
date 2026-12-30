
class FMalloc { public: virtual void v0(); virtual void v1(); virtual void Free(void* Original); };
extern __declspec(dllimport) FMalloc* GMalloc;
class Obj {
public:
    void dtor();
    void* sdel(unsigned int flags) {
        dtor();
        if (flags & 1) GMalloc->Free(this);
        return this;
    }
};
void* force_fn(Obj* p, unsigned int f) { return p->sdel(f); }
