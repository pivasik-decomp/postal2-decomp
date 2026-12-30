extern "C" void* D_106565AC;
class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag);
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag);
    virtual void Free(void* Original);
};
__declspec(dllimport) extern FMalloc* GMalloc;
struct FObj104869C0 {
    void* Vtbl;
    FObj104869C0* __thiscall func_104869C0(unsigned int Flags);
};
FObj104869C0* FObj104869C0::func_104869C0(unsigned int Flags) {
    Vtbl = &D_106565AC;
    if (Flags & 1)
        GMalloc->Free(this);
    return this;
}
