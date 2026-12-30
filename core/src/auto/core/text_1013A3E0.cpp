extern "C" {
    __declspec(dllimport) wchar_t* __cdecl wcstok(wchar_t* Str, const wchar_t* Delim);
}

struct FString {
    void* Data;
    int Num, Max;
    FString(const wchar_t* In);
};

struct FArray {
    void* Data;
    int ArrayNum, ArrayMax;
    void Realloc(int ElementSize);
};

int __cdecl appSplitString(const wchar_t* Str, const wchar_t* Delim, FArray& Out) {
    wchar_t* Tok = wcstok((wchar_t*)Str, Delim);
    while (Tok) {
        int i = Out.ArrayNum;
        Out.ArrayNum = i + 1;
        if (Out.ArrayNum > Out.ArrayMax) {
            Out.ArrayMax = Out.ArrayNum + (3 * Out.ArrayNum) / 8 + 32;
            Out.Realloc(sizeof(FString));
        }
        FString* p = (FString*)Out.Data + i;
        if (p) p->FString::FString(Tok);
        Tok = wcstok(0, Delim);
    }
    return Out.ArrayNum;
}
