
class FMalloc { public: virtual void v0(); virtual void v1(); virtual void Free(void* Original); };
extern __declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) FString {
public:
    ~FString();
    void* Data; int Num; int Max;
};
class S : public FString {
public:
    void* sdel(unsigned int flags) {
        this->~S();
        if (flags & 1) GMalloc->Free(this);
        return this;
    }
};
void* force_fn(S* p, unsigned int f) { return p->sdel(f); }
