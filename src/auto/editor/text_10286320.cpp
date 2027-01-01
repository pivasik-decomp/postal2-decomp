// --- repacked from Worker 6 w92 Batch 35 (0x10286320) ---
extern "C" char D_102BAF48[];
extern "C" char D_102D2E0C[];
extern "C" char D_102D2E54[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) void __cdecl appThrowf(const wchar_t* Fmt, ...);
struct FToken {
    char Pad0[0x1c];
    int A;
    int B;
    char Pad1[0x880];
    FToken();
    int Matches(const wchar_t* Str);
};
struct FScriptCompiler {
    char Pad[0x68];
    int SavedA;
    int SavedB;
    int GetToken(FToken& Token, int A, int B);
    int MatchSymbol(const wchar_t* Str, int Require);
};

int FScriptCompiler::MatchSymbol(const wchar_t* Str, int Require) {
    try {
        FToken Token;
        if (GetToken(Token, 0, 0)) {
            if (Token.Matches(Str))
                return 1;
            SavedA = Token.A;
            SavedB = Token.B;
        }
        if (Require)
            appThrowf((const wchar_t*)D_102D2E0C);
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102D2E54);
        throw;
    }
}
