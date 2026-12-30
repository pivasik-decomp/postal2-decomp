__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int Index, int Count, int ElementSize);
};
struct TArr_10560A80 : public FArray {
    int RemoveItem(void* const& Item);
};
int TArr_10560A80::RemoveItem(void* const& Item) {
    int OriginalNum = ArrayNum;
    for (int i = 0; i < ArrayNum; i++) {
        if (((void**)Data)[i] == Item) {
            if (!(i >= 0)) appFailAssert("Index>=0", "UnTemplate.h", 0x210);
            if (!(i <= ArrayNum)) appFailAssert("Index<=ArrayNum", "UnTemplate.h", 0x211);
            if (!(i + 1 <= ArrayNum)) appFailAssert("Index+Count<=ArrayNum", "UnTemplate.h", 0x212);
            Remove(i, 1, 4);
            i--;
        }
    }
    return OriginalNum - ArrayNum;
}
