class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag);
};
__declspec(dllimport) extern FMalloc* GMalloc;
extern "C" void* __cdecl func_10453260(unsigned int Size, const wchar_t* Tag) {
    return GMalloc->Malloc(Size, Tag);
}
