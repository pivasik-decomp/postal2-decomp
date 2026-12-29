class FMalloc {
public:
    virtual void* Malloc(unsigned long Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned long Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
extern "C" void __cdecl func_110052D0(void* Ptr) {
    GMalloc->Free(Ptr);
}
