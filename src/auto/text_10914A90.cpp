extern "C" {
    extern const char D_109219B8[];
    extern const char D_10921E94[];
    extern const char D_10921EA0[];
    extern const char D_10921EB4[];
}

class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Remove(int Index, int Count, int ElementSize);
};

class __declspec(dllimport) FString : public FArray {
public:
    ~FString();
};

__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);

struct TArrayFString : public FArray {
    void __thiscall func_10914A90(int Index, int Count);
};

void __thiscall TArrayFString::func_10914A90(int Index, int Count) {
    if (Index < 0)
        appFailAssert(D_10921E94, D_109219B8, 0x210);
    if (Index > ArrayNum)
        appFailAssert(D_10921EA0, D_109219B8, 0x211);
    int End = Index + Count;
    if (End > ArrayNum)
        appFailAssert(D_10921EB4, D_109219B8, 0x212);
    for (int i = Index; i < End; i++)
        ((FString*)Data)[i].~FString();
    Remove(Index, Count, 12);
}
