class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag);
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag);
    virtual void Free(void* Original);
};
__declspec(dllimport) extern FMalloc* GMalloc;
struct FObj10486990 {
    void __thiscall func_104865D0();
    void* __thiscall func_10486990(unsigned int Flags);
};
void* FObj10486990::func_10486990(unsigned int Flags) {
    func_104865D0();
    if (Flags & 1)
        GMalloc->Free(this);
    return this;
}
