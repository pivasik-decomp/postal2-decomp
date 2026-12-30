// --- repacked from src/auto/engine/text_105ADD80.cpp (0x105ADD80) ---
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
extern const char D_10640510[];
extern const char D_10640A50[];
extern const char D_10640A5C[];
extern const char D_10640A70[];

class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int Index, int Count, int ElementSize);
};

class Obj105ADD80 : public FArray {
public:
    void func_105ADD80(int Index, int Count);
};

void Obj105ADD80::func_105ADD80(int Index, int Count) {
    if (Index < 0)
        appFailAssert(D_10640A50, D_10640510, 0x210);
    if (Index > ArrayNum)
        appFailAssert(D_10640A5C, D_10640510, 0x211);
    if (Index + Count > ArrayNum)
        appFailAssert(D_10640A70, D_10640510, 0x212);
    Remove(Index, Count, 4);
}
