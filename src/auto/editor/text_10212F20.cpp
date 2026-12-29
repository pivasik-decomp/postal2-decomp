extern "C" {
    extern const char D_102B98E0[];
    extern const char D_102BAEF4[];
    extern const char D_102BAF00[];
    extern const char D_102BAF14[];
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
    void __thiscall func_10212F20(int Index, int Count);
};

void __thiscall TArrayFString::func_10212F20(int Index, int Count) {
    if (Index < 0)
        appFailAssert(D_102BAEF4, D_102B98E0, 0x210);
    if (Index > ArrayNum)
        appFailAssert(D_102BAF00, D_102B98E0, 0x211);
    int End = Index + Count;
    if (End > ArrayNum)
        appFailAssert(D_102BAF14, D_102B98E0, 0x212);
    for (int i = Index; i < End; i++)
        ((FString*)Data)[i].~FString();
    Remove(Index, Count, 12);
}
