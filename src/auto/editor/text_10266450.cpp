
class FMalloc { public: virtual void v0(); virtual void v1(); virtual void Free(void* Original); };
extern __declspec(dllimport) FMalloc* GMalloc;
template<class T> class __declspec(dllimport) TArray {
public:
    ~TArray();
    void* Data; int Num; int Max;
};
class S : public TArray<unsigned char> {
public:
    void* sdel(unsigned int flags) {
        this->~S();
        if (flags & 1) GMalloc->Free(this);
        return this;
    }
};
void* force_fn(S* p, unsigned int f) { return p->sdel(f); }
