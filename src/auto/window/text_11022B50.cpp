// --- repacked from src/auto/window/w130_11022B50.cpp (0x11022B50) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct Base_11022B50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
};
struct W_11022B50 : Base_11022B50 {
    char pad[0x54];
    int Flag;
    void A(int, int);
    void B(int, int);
    void fn_11022B50(int Msg, int Key);
};
void W_11022B50::fn_11022B50(int Msg, int Key) {
    guard(W_11022B50::fn_11022B50);
    if (Key == 0xd) {
        if (Flag) { A(Msg, 9); return; }
        ((Base_11022B50*)((char*)this - 4))->v37();
    } else if (Key == 0x1b) {
        ((Base_11022B50*)((char*)this - 4))->v39();
    }
    B(Msg, Key);
    unguard;
}
