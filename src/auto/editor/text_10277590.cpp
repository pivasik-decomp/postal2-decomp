// --- repacked from Worker 6 w92 Batch 37 (0x10277590) ---
extern "C" char D_102BAF48[];
extern "C" char D_102D52B0[];
extern "C" char D_102D52F8[];
extern "C" char D_102D5368[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) void __cdecl appThrowf(const wchar_t* Fmt, ...);
struct FNest {
    int Pad;
    int IsFunction;
    unsigned int Allow;
};
struct FScriptCompiler {
    char Pad[0x94];
    FNest* TopNest;
    void CheckAllow(const wchar_t* Keyword, unsigned int Flags);
};

void FScriptCompiler::CheckAllow(const wchar_t* Keyword, unsigned int Flags) {
    try {
        if ((TopNest->Allow & Flags) != Flags) {
            if (!TopNest->IsFunction)
                appThrowf((const wchar_t*)D_102D52F8, Keyword);
            else
                appThrowf((const wchar_t*)D_102D5368, Keyword);
        }
        if (Flags & 2) {
            TopNest->Allow &= ~0x4044;
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102D52B0);
        throw;
    }
}
