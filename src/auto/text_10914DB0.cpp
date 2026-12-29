
extern __declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
extern "C" const char D_109219B8[];
extern "C" const char D_10921E94[];
extern "C" const char D_10921EA0[];
extern "C" const char D_10921EB4[];
class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
};
struct ElemDB0 {
    char Pad[36];
    void Destruct(int Flag);
};
struct TArrDB0 : public FArray {
    void Remove(int Index, int Count);
};
void TArrDB0::Remove(int Index, int Count) {
    if (Index < 0)
        appFailAssert(D_10921E94, D_109219B8, 528);
    if (Index > ArrayNum)
        appFailAssert(D_10921EA0, D_109219B8, 529);
    if (Index + Count > ArrayNum)
        appFailAssert(D_10921EB4, D_109219B8, 530);
    if (1) {
        if (0) {} else {
            for (int i = Index; i < Index + Count; i++)
                ((ElemDB0*)Data)[i].Destruct(0);
        }
    }
    FArray::Remove(Index, Count, 36);
}
