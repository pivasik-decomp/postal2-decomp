// --- repacked from Worker 6 w92 Batch 38 (0x10266CA0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102CEAA8[];
extern "C" char D_102CF160[];
extern "C" char D_102CF19C[];
extern "C" char D_102CF1C0[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct UTransactor {
    char Pad[0x2c];
    int Num;
    int Pad2;
    int UndoCount;
    char Pad3[0xc];
    int ActiveCount;
    void Check();
};

void UTransactor::Check() {
    try {
        if (Num < UndoCount)
            appFailAssert(D_102CF19C, D_102CEAA8, 0x253);
        if (ActiveCount < 0)
            appFailAssert(D_102CF1C0, D_102CEAA8, 0x254);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102CF160);
        throw;
    }
}
