// --- repacked from Worker 6 w92 Batch 49 (0x102677E0) ---
extern "C" {
    extern const wchar_t D_102BAF48[];
    extern const char D_102E55CC[];
    void __stdcall func_102A1CBA(void*, const void*);
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);

extern "C" const wchar_t D_102CF048[];
extern "C" const wchar_t D_102CF078[];
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(const wchar_t* Fmt, ...);
};
__declspec(dllimport) extern FOutputDevice* GLog;
struct Trans67 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    int pad[8];
    const wchar_t* __thiscall D_10202ACC();
};
struct E102677E0 {
    int pad[9];
    Trans67* Data;
    int Num;
    int pad2;
    int UndoCount;
    virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4();
    virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9();
    virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14();
    virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19();
    virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24();
    virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29();
    virtual int v30(); virtual int v31(int);
    void __thiscall D_1020314D();
    void __thiscall D_10201997();
    int __thiscall Undo();
};
int __thiscall E102677E0::Undo() {
    try {
        D_1020314D();
        if (!v31(0))
            return 0;
        int m = Num;
        int n = UndoCount;
        int i = m - n;
        UndoCount = n - 1;
        Trans67* T = &Data[i];
        GLog->Logf(D_102CF078, T->D_10202ACC());
        T->v2();
        D_10201997();
        D_1020314D();
        return 1;
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_102BAF48, D_102CF048); throw; }
}
