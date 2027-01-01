// --- repacked from Worker 6 w92 Batch 38 (0x102673A0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102CEAA8[];
extern "C" char D_102CEE30[];
extern "C" char D_102CEE5C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct FTransactionBase;
__declspec(dllimport) FTransactionBase* GUndo;
struct UTransactor {
    char Pad[0x44];
    int ActiveCount;
    void Check();
    void End();
};
void UTransactor::End() {
    try {
        Check();
        if (ActiveCount < 1)
            appFailAssert(D_102CEE5C, D_102CEAA8, 0x1d7);
        if (--ActiveCount == 0)
            GUndo = 0;
        Check();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102CEE30);
        throw;
    }
}
