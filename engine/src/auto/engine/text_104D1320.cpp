class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag);
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag);
    virtual void Free(void* Original);
};
__declspec(dllimport) extern FMalloc* GMalloc;
class FRegistryObjectInfo {
public:
    __declspec(dllimport) ~FRegistryObjectInfo();
    void* __thiscall func_104D1320(unsigned int Flags);
};
void* FRegistryObjectInfo::func_104D1320(unsigned int Flags) {
    this->FRegistryObjectInfo::~FRegistryObjectInfo();
    if (Flags & 1)
        GMalloc->Free(this);
    return this;
}
