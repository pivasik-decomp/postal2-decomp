struct FMalloc {
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;

struct C1 {
    void Dtor();
    void* ScalarDtor(unsigned int f);
};
struct C2 {
    void Dtor();
    void* ScalarDtor(unsigned int f);
};
struct C3 {
    void Dtor();
    void* ScalarDtor(unsigned int f);
};

void* C1::ScalarDtor(unsigned int f) {
    Dtor();
    if (f & 1) GMalloc->Free(this);
    return this;
}
void* C2::ScalarDtor(unsigned int f) {
    Dtor();
    if (f & 1) GMalloc->Free(this);
    return this;
}
void* C3::ScalarDtor(unsigned int f) {
    Dtor();
    if (f & 1) GMalloc->Free(this);
    return this;
}
