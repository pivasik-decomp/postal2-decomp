// --- repacked from src/auto/engine/text_105E4190.cpp (0x105E4190) ---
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

class Obj105E4190 : public FArray {
public:
    void RemoveAt(int Index, int Count = 1) {
        if (Index < 0)
            appFailAssert(D_10640A50, D_10640510, 0x210);
        if (Index > ArrayNum)
            appFailAssert(D_10640A5C, D_10640510, 0x211);
        if (Index + Count > ArrayNum)
            appFailAssert(D_10640A70, D_10640510, 0x212);
        Remove(Index, Count, 4);
    }
    int func_105E4190(const int& Item);
};

int Obj105E4190::func_105E4190(const int& Item) {
    int OriginalNum = ArrayNum;
    for (int i = 0; i < ArrayNum; i++) {
        if (((int*)Data)[i] == Item) {
            RemoveAt(i, 1);
            i--;
        }
    }
    return OriginalNum - ArrayNum;
}
