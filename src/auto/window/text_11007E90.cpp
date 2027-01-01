// --- repacked from src/auto/window/w131_11007E90.cpp (0x11007E90) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct FDelegate {
    virtual void operator()();
    int f4; int f8;
};
struct W_11007E90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); // 0xe8
    void* hWnd;
    char pad[0x40 - 8];
    FDelegate ClickDelegate;      // 0x40
    FDelegate ChangeDelegate;     // 0x4c
    FDelegate SetFocusDelegate;   // 0x58
    FDelegate KillFocusDelegate;  // 0x64
    FDelegate SelEndCancel;       // 0x70
    int InterceptControlCommand(unsigned int Message, unsigned int wParam, long lParam);
};
int W_11007E90::InterceptControlCommand(unsigned int Message, unsigned int wParam, long lParam) {
    guard(W_11007E90::InterceptControlCommand);
    if (Message == 0x111) {
        unsigned short n = (unsigned short)(wParam >> 16);
        if (n == 0) {
            v58();
            ClickDelegate();
            return 0;
        } else if (n == 5) {
            ChangeDelegate();
            return 1;
        } else if (n == 2) {
            SetFocusDelegate();
            return 1;
        } else if (n == 3) {
            KillFocusDelegate();
            return 1;
        } else if (n == 6) {
            SelEndCancel();
            return 1;
        } else if (n == 7) {
            KillFocusDelegate();
            return 1;
        }
    }
    return 0;
    unguard;
}
