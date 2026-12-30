
class FMalloc { public: virtual void v0(); virtual void v1(); virtual void Free(void* Original); };
extern __declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) WConfigProperties {
public:
    virtual ~WConfigProperties();
};
class Derived : public WConfigProperties {
public:
    void* sdel(unsigned int flags) {
        this->WConfigProperties::~WConfigProperties();
        if (flags & 1) GMalloc->Free(this);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
