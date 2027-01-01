// --- repacked from Worker 6 w92 Batch 36 (0x10287400) ---
extern "C" char D_102BAF48[];
extern "C" char D_102D2D58[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FToken {
    char Pad0[0x14];
    int TokenType;
    int Pad1;
    int A;
    int B;
};
struct FScriptCompiler {
    char Pad[0x68];
    int SavedA;
    int SavedB;
    int GetToken(FToken& Token, int A, int B);
    int GetConst(FToken& Token);
};

int FScriptCompiler::GetConst(FToken& Token) {
    try {
        if (GetToken(Token, 0, 0)) {
            if (Token.TokenType == 2)
                return 1;
            SavedA = Token.A;
            SavedB = Token.B;
        }
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102D2D58);
        throw;
    }
}
