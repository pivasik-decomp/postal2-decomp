// --- repacked from Worker 6 w92 Batch 47 (0x1101A7B0) ---
typedef void* HWND;
extern "C" {
    extern const wchar_t D_1104B774[];
    extern const char D_1105C0C4[];
    void __stdcall func_1103DB1C(void*, const void*);
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);

extern "C" const wchar_t D_1104EF9C[];
struct S1A7B0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual int v26(int, int);
};
struct W1A7B0 {
    int pad[3];
    S1A7B0* Obj;
    int __thiscall Call(int a, int b);
};
int __thiscall W1A7B0::Call(int a, int b) {
    try {
        if (Obj) return Obj->v26(a, b);
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_1104B774, D_1104EF9C);
        throw;
    }
}
