class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag);
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag);
    virtual void Free(void* Original);
};
__declspec(dllimport) extern FMalloc* GMalloc;
struct FObj104D12F0 {
    void __thiscall func_104D0BB0();
    void* __thiscall func_104D12F0(unsigned int Flags);
};
void* FObj104D12F0::func_104D12F0(unsigned int Flags) {
    func_104D0BB0();
    if (Flags & 1)
        GMalloc->Free(this);
    return this;
}
