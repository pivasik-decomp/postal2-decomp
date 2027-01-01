// --- repacked from Worker 6 w92 Batch 47 (0x1100F3B0) ---
typedef void* HWND;
typedef void* HICON;
typedef void* HGDIOBJ;
typedef void* HINSTANCE;
struct RECT { int left, top, right, bottom; };
extern "C" {
    extern const wchar_t D_1104B774[];
    extern const char D_1105C0C4[];
    extern HINSTANCE D_11075C3C;
    void __stdcall func_1103DB1C(void*, const void*);
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
__declspec(dllimport) extern int GUnicodeOS;
__declspec(dllimport) extern int GIsEditor;

extern "C" const wchar_t D_1104D8E0[];
extern "C" __declspec(dllimport) HICON __stdcall LoadIconW(HINSTANCE, const wchar_t*);
extern "C" __declspec(dllimport) HICON __stdcall LoadIconA(HINSTANCE, const char*);
extern "C" __declspec(dllimport) int __stdcall SendMessageW(HWND, unsigned int, unsigned int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(HWND, unsigned int, unsigned int, int);
struct W0F3B0 {
    HWND hWnd;
    void __thiscall D_110014BA();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60();
    virtual void v61();
    void __thiscall OnCreate();
};
void __thiscall W0F3B0::OnCreate() {
    try {
        D_110014BA();
        if (GUnicodeOS)
            SendMessageW(hWnd, 0x80, 1, (int)LoadIconW(D_11075C3C, (const wchar_t*)(GIsEditor ? 0x6f54 : 0x80)));
        else
            SendMessageA(hWnd, 0x80, 1, (int)LoadIconA(D_11075C3C, (const char*)(GIsEditor ? 0x6f54 : 0x80)));
        v61();
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_1104B774, D_1104D8E0); throw; }
}
