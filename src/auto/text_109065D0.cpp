
class FMalloc { public: virtual void v0(); virtual void v1(); virtual void Free(void* Original); };
extern __declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) WObjectProperties {
public:
    virtual ~WObjectProperties();
};
class Derived : public WObjectProperties {
public:
    void* sdel(unsigned int flags) {
        this->WObjectProperties::~WObjectProperties();
        if (flags & 1) GMalloc->Free(this);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
