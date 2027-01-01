// --- repacked from Worker 6 w92 Batch 38 (0x10294660) ---
extern "C" char D_102BAF48[];
extern "C" char D_102DAF50[];
extern "C" char D_102DAF60[];
extern "C" char D_102DAF70[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct FHandler {
    virtual void DoAction(void* Obj, int A, int B);
};
struct FDispatch {
    FHandler* FindHandler(int Type);
    void Dispatch0(void* Obj, int Type, int A, int B);
};

void FDispatch::Dispatch0(void* Obj, int Type, int A, int B) {
    try {
        if (!Obj)
            appFailAssert(D_102DAF60, D_102DAF50, 0x73);
        FHandler* H = FindHandler(Type);
        if (H)
            H->DoAction(Obj, A, B);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102DAF70);
        throw;
    }
}
