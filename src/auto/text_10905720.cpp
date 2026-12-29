
class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
extern __declspec(dllimport) FMalloc* GMalloc;
extern "C" void* __cdecl appMalloc_5720(unsigned int Count, const wchar_t* Tag) {
    return GMalloc->Malloc(Count, Tag);
}
