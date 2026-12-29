
class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
extern __declspec(dllimport) FMalloc* GMalloc;
struct S6190 {
    void Dtor();
    void* ScalarDeletingDtor(unsigned int Flags);
};
void* S6190::ScalarDeletingDtor(unsigned int Flags) {
    Dtor();
    if (Flags & 1)
        GMalloc->Free(this);
    return this;
}
