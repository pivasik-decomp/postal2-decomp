__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
extern "C" {
    extern const char D_10640510[];
    extern const char D_10640A50[];
    extern const char D_10640A5C[];
    extern const char D_10640A70[];
}

class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int Index, int Count, int ElementSize);
};

class FArr105DF430 : public FArray {
public:
    void RemoveAt(int Index, int Count = 1) {
        if (Index < 0) appFailAssert(D_10640A50, D_10640510, 0x210);
        if (Index > ArrayNum) appFailAssert(D_10640A5C, D_10640510, 0x211);
        if (Index + Count > ArrayNum) appFailAssert(D_10640A70, D_10640510, 0x212);
        Remove(Index, Count, 4);
    }
    int __thiscall RemoveItem(const int& Item);
};

int __thiscall FArr105DF430::RemoveItem(const int& Item) {
    int OriginalNum = ArrayNum;
    for (int i = 0; i < ArrayNum; i++) {
        if (((int*)Data)[i] == Item) {
            RemoveAt(i--);
        }
    }
    return OriginalNum - ArrayNum;
}
