
class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
extern __declspec(dllimport) FMalloc* GMalloc;
extern "C" const wchar_t D_109219A4[];
extern "C" void* __cdecl OpNew5700(unsigned int Size) {
    return GMalloc->Malloc(Size, D_109219A4);
}
