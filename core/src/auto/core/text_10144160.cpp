struct FMalloc {
    virtual void D0(); virtual void D1(); virtual void D2();
    virtual void D3(); virtual void D4(); virtual void D5();
    virtual void Exec(const wchar_t* Cmd);
};
extern "C" void __cdecl func_10144160(FMalloc* M, const wchar_t* Cmd) {
    M->Exec(Cmd);
}
