// --- repacked from Worker 6 w92 Batch 35 (0x1028A9D0) ---
extern "C" char D_102D2EA0[];
extern "C" char D_102BAF48[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class __declspec(dllimport) FName {
public:
    int Index;
    int operator==(const FName& Other) const;
};
struct FToken {
    FToken();
    char Pad[0x14];
    int TokenType;
    FName TokenName;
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
    int MatchName(FName Match);
    int PeekName(FName Match);
};

int FScriptCompiler::MatchName(FName Match) {
    try {
        FToken Token;
        if (!GetToken(Token, 0, 0)) {
            return 0;
        }
        if (Token.TokenType == 1 && Token.TokenName == Match) {
            return 1;
        }
        InputPos = Token.StartPos;
        InputLine = Token.StartLine;
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102D2EA0);
        throw;
    }
}
