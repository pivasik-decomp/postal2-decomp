class FMalloc {
public:
    virtual void* Malloc(unsigned long Count, const wchar_t* Tag) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
extern "C" wchar_t D_1074D764[];
extern "C" void* func_10743360(unsigned long Count) {
    return GMalloc->Malloc(Count, D_1074D764);
}
