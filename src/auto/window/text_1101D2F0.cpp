// --- repacked from src/auto/window/w129_1101D2F0.cpp (0x1101D2F0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct Item_1101D2F0 { virtual void v0(); virtual ~Item_1101D2F0(); };
struct W_1101D2F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38();
    char pad[0x44];
    Item_1101D2F0* A;
    Item_1101D2F0* B;
    Item_1101D2F0* C;
    Item_1101D2F0* D;
    void After(int);
    void fn_1101D2F0(int Keep);
};
void W_1101D2F0::fn_1101D2F0(int Keep) {
    guard(W_1101D2F0::fn_1101D2F0);
    if (!Keep) v38();
    if (A) { delete A; } A = 0;
    if (B) { delete B; } B = 0;
    if (C) { delete C; } C = 0;
    if (D) { delete D; } D = 0;
    After(Keep);
    unguard;
}
