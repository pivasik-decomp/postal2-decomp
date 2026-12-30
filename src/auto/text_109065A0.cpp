
class FMalloc { public: virtual void v0(); virtual void v1(); virtual void Free(void* Original); };
extern __declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) WLog {
public:
    virtual ~WLog();
};
class Derived : public WLog {
public:
    void* sdel(unsigned int flags) {
        this->WLog::~WLog();
        if (flags & 1) GMalloc->Free(this);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
