// --- repacked from Worker 6 w92 Batch 47 (0x1101B2A0) ---
typedef void* HWND;
extern "C" {
    extern const wchar_t D_1104B774[];
    extern const char D_1105C0C4[];
    void __stdcall func_1103DB1C(void*, const void*);
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);

extern "C" const wchar_t D_11050D8C[];
extern "C" __declspec(dllimport) HWND __stdcall SetFocus(HWND);
struct W1B2A0 {
    int pad[17];
    HWND hWnd;
    int pad2[33];
    int Flag;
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
    virtual void v61(int);
    void __thiscall OnAct(int Active);
};
void __thiscall W1B2A0::OnAct(int Active) {
    try {
        if (Active == 1) {
            SetFocus(hWnd);
            if (!Flag) v61(1);
        } else {
            v61(0);
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_1104B774, D_11050D8C);
        throw;
    }
}
