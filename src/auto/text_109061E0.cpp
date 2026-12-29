
extern "C" void* D_10921948;
class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
extern __declspec(dllimport) FMalloc* GMalloc;
struct S61E0 {
    void* Vtbl;
    void* ScalarDeletingDtor(unsigned int Flags);
};
void* S61E0::ScalarDeletingDtor(unsigned int Flags) {
    Vtbl = &D_10921948;
    if (Flags & 1)
        GMalloc->Free(this);
    return this;
}
