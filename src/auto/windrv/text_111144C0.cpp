class FMalloc {
public:
    virtual void* Malloc(unsigned long Count, const wchar_t* Tag) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
extern "C" wchar_t D_11122598[];
extern "C" void* func_111144C0(unsigned long Count) {
    return GMalloc->Malloc(Count, D_11122598);
}
