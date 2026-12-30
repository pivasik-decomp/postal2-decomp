__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
extern const char D_10640510[];
extern const char D_10640A50[];
extern const char D_10640A5C[];
extern const char D_10640A70[];

class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
};

struct FElem105ADE20 {
    char Data[0x4];
};

class FArr105ADE20 : public FArray {
public:
    void __thiscall RemoveItems(int Index, int Count);
};

void __thiscall FArr105ADE20::RemoveItems(int Index, int Count) {
    if (Index < 0) {
        appFailAssert(D_10640A50, D_10640510, 0x210);
    }
    if (Index > ArrayNum) {
        appFailAssert(D_10640A5C, D_10640510, 0x211);
    }
    if (Index + Count > ArrayNum) {
        appFailAssert(D_10640A70, D_10640510, 0x212);
    }
    FArray::Remove(Index, Count, sizeof(FElem105ADE20));
}
