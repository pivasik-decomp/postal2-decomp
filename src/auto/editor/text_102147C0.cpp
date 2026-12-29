class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag);
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag);
    virtual void Free(void* Original);
};
__declspec(dllimport) extern FMalloc* GMalloc;
struct Base { char b[0xc]; ~Base(); };
struct Mid : Base {
    void* p;
    int n;
    ~Mid() {
        if (p) GMalloc->Free(p);
        p = 0;
        n = 0;
    }
};
struct Sub : Mid {
    ~Sub() {}
};
void force(Sub* s) { s->~Sub(); }
