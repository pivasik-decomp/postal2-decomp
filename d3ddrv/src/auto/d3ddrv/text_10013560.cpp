extern "C" {
    extern const char D_1002E48C[];
    extern const char D_1002E5E8[];
    extern const char D_1002E5F4[];
    extern const char D_1002E604[];
}
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);

class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
};

class TArrayInt : public FArray {
public:
    void Remove(int Index, int Count);
};

void TArrayInt::Remove(int Index, int Count) {
    if (!(Index >= 0))
        appFailAssert(D_1002E5E8, D_1002E48C, 0x210);
    if (!(Index <= ArrayNum))
        appFailAssert(D_1002E5F4, D_1002E48C, 0x211);
    if (!(Index + Count <= ArrayNum))
        appFailAssert(D_1002E604, D_1002E48C, 0x212);
    FArray::Remove(Index, Count, 4);
}
