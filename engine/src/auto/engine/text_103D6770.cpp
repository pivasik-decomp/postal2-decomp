struct FMalloc {
    virtual void Malloc();
    virtual void Realloc();
    virtual void Free(void* Original);
};
__declspec(dllimport) FMalloc* GMalloc;
extern "C" void func_103D6770(void* Original) {
    GMalloc->Free(Original);
}
