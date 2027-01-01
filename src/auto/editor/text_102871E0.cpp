__declspec(dllimport) void __cdecl appThrowf(const wchar_t* Fmt, ...);
extern "C" {
    extern const wchar_t D_102D2CA0[];
}

struct FOut {
    void Copy(const wchar_t* Str, int MaxLen);
};

struct FCompiler {
    unsigned char Pad[0x68];
    int PrevLine;
    int PrevPos;
    int InputLine;
    int InputPos;

    wchar_t GetLeadingChar();
    wchar_t GetChar(int bLiteral);
    int IsEOL(wchar_t c);
    wchar_t PeekChar();
    int func_102871E0(FOut* Out);
};

int FCompiler::func_102871E0(FOut* Out)
{
    try {
        wchar_t Buf[256];
        int Len = 0;
        wchar_t c = GetLeadingChar();
        while (!IsEOL(c)) {
            if (c == L'/' && (PeekChar() == c || PeekChar() == L'*'))
                break;
            Buf[Len++] = c;
            if (Len >= 256)
                appThrowf(D_102D2CA0, 0x40);
            c = GetChar(1);
        }
        PrevLine = InputLine;
        PrevPos = InputPos;
        while (Len > 0 && (Buf[Len - 1] == L' ' || Buf[Len - 1] == L'\t'))
            Len--;
        Buf[Len] = 0;
        Out->Copy(Buf, 256);
        return Len > 0;
    } catch (const wchar_t* Error) {
        throw Error;
    }
}
