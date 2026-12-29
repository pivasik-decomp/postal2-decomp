
extern "C" const wchar_t D_102D1F28[];
extern "C" const wchar_t D_102D1ED0[];
__declspec(dllimport) void __cdecl appThrowf(const wchar_t* Fmt, ...);

struct FScriptCompiler {
    int pad[0x18];        // 0x00..0x5f
    const wchar_t* Input; // 0x60
    int pad64;            // 0x64
    int InputPos;         // 0x68
    int InputLine;        // 0x6c
    int PrevPos;          // 0x70
    int PrevLine;         // 0x74

    __forceinline wchar_t GetChar(int Literal = 0) {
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

    wchar_t GetLeadingChar();
};

wchar_t FScriptCompiler::GetLeadingChar() {
    for (;;) {
        wchar_t c = GetChar(0);
        if (c == L' ' || c == L'\t' || c == L'\r' || c == L'\n')
            continue;
        if (c == L'/' && Input[InputPos] == L'/') {
            do {
                c = GetChar(1);
            } while (c != L'\r' && c != L'\n' && c != 0);
            continue;
        }
        return c;
    }
}
