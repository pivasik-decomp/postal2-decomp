class FMalloc {
public:
    virtual void v0(); virtual void v1(); virtual void Free(void* Original);
};
extern __declspec(dllimport) FMalloc* GMalloc;
extern "C" void __cdecl text_110052D0(void* p) {
    GMalloc->Free(p);
}
