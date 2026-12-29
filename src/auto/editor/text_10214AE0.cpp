class FMalloc {
public:
    virtual void* Malloc(unsigned long Count, const wchar_t* Tag) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
extern "C" void* __cdecl func_10214AE0(unsigned long n, const wchar_t* tag) {
    return GMalloc->Malloc(n, tag);
}
