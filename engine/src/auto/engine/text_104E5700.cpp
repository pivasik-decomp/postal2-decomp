class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag);
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag);
    virtual void Free(void* Original);
};
__declspec(dllimport) extern FMalloc* GMalloc;
class FPackageInfo {
public:
    __declspec(dllimport) ~FPackageInfo();
    void* __thiscall func_104E5700(unsigned int Flags);
};
void* FPackageInfo::func_104E5700(unsigned int Flags) {
    this->FPackageInfo::~FPackageInfo();
    if (Flags & 1)
        GMalloc->Free(this);
    return this;
}
