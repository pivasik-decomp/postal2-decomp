class FMalloc {
public:
    virtual void* Malloc(unsigned long Count, const wchar_t* Tag) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
extern "C" wchar_t D_107207C4[];
extern "C" void* func_10703B10(unsigned long Count) {
    return GMalloc->Malloc(Count, D_107207C4);
}
