// --- repacked from Worker 6 w92 Batch 46 (0x1101FDD0) ---
// --- repacked from Worker 6 w92 Batch 46 (0x1101FDD0) ---
extern "C" char D_1104B7AC[];
extern "C" char D_11050DC8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void* h, const void* r, int erase);
struct W1101FDD0 {
    void Set(int a, int b, int c);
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
    virtual void vf0();
    virtual void vf4(int);
    char Pad[0x44];
    void* hWnd;
    void SetVal(int a, int b, int c);
};
void W1101FDD0::SetVal(int a, int b, int c) {
    try {
        Set(a, b, c);
        if (hWnd) {
            vf4(0);
            InvalidateRect(hWnd, 0, 0);
            vf0();
            vf4(1);
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_1104B7AC, (const wchar_t*)D_11050DC8);
        throw;
    }
}
