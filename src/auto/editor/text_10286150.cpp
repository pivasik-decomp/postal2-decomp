
extern "C" const wchar_t D_102D1F28[];
extern "C" const wchar_t D_102D1ED0[];
__declspec(dllimport) void __cdecl appThrowf(const wchar_t* Fmt, ...);
struct FScriptCompiler {
    int pad[0x18];
    const wchar_t* Input;
    int pad64;
    int InputPos;
    int InputLine;
    int PrevPos;
    int PrevLine;
    wchar_t GetChar(int Literal);
};
wchar_t FScriptCompiler::GetChar(int Literal) {
    PrevPos = InputPos;
    PrevLine = InputLine;
    wchar_t c;
    int CommentCount = 0;
    for (;;) {
        c = Input[InputPos++];
        if (c == L'\n') {
            InputLine++;
        } else if (!Literal && c == L'/' && Input[InputPos] == L'*') {
            CommentCount++;
            InputPos++;
            continue;
        } else if (!Literal && c == L'*' && Input[InputPos] == L'/') {
            if (--CommentCount < 0)
                appThrowf(D_102D1ED0);
            InputPos++;
            continue;
        }
        if (CommentCount > 0) {
            if (c == 0)
                appThrowf(D_102D1F28);
            continue;
        }
        break;
    }
    return c;
}
