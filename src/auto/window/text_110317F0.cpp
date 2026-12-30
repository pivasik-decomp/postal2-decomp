
class FMalloc { public: virtual void v0(); virtual void v1(); virtual void Free(void* Original); };
extern __declspec(dllimport) FMalloc* GMalloc;
class FString {
public:
    void* Data; int Num; int Max;
    __declspec(dllimport) ~FString();
};
class Base {
public:
    ~Base();
    char pad[0x3c];
};
class S : public Base {
public:
    FString str;
    void* sdel(unsigned int flags) {
        this->~S();
        if (flags & 1) GMalloc->Free(this);
        return this;
    }
};
void* force_fn(S* p, unsigned int f) { return p->sdel(f); }
