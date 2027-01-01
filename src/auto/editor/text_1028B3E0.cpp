// --- repacked from Worker 6 w92 Batch 34 (0x1028B3E0) ---
extern "C" char D_102D2F38[];
extern "C" char D_102BAF48[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) int __cdecl appStricmp(const wchar_t* S1, const wchar_t* S2);
struct FToken {
    FToken();
    char Pad[0x14];
    int TokenType;
    char Pad2[0x4];
    int StartPos;
    int StartLine;
    wchar_t Identifier[1024];
    char Pad3[0x80];
};
struct FScriptCompiler {
    char Pad[0x68];
    int InputPos;
    int InputLine;
    int GetToken(FToken& Token, const wchar_t* NoConst, int bNoWarn);
    int MatchIdentifier(const wchar_t* Match);
    int RequireIdentifier(const wchar_t* Match);
};

int FScriptCompiler::RequireIdentifier(const wchar_t* Match) {
    try {
        FToken Token;
        if (!GetToken(Token, 0, 1)) {
            return 0;
        }
        InputPos = Token.StartPos;
        InputLine = Token.StartLine;
        if (Token.TokenType == 2 && !appStricmp(Token.Identifier, Match)) {
            return 1;
        }
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102D2F38);
        throw;
    }
}
