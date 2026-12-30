// Auto-matched TArray<T>::Remove (ElementSize=8)
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
class __declspec(dllimport) FArray {
protected:
    void* Data; int ArrayNum; int ArrayMax;
public:
    void Remove(int Index, int Count, int ElementSize);
};
extern "C" {
    extern char D_10640510[];
    extern char D_10640A50[];
    extern char D_10640A5C[];
    extern char D_10640A70[];
}
struct Obj_103D9070 : public FArray {
    void Remove(int Index, int Count) {
        if (Index < 0) appFailAssert(D_10640A50, D_10640510, 0x210);
        if (Index > ArrayNum) appFailAssert(D_10640A5C, D_10640510, 0x211);
        if (Index + Count > ArrayNum) appFailAssert(D_10640A70, D_10640510, 0x212);
        FArray::Remove(Index, Count, 8);
    }
};
extern "C" void __fastcall func_103D9070(Obj_103D9070* Self, void* /*edx*/, int Index, int Count) {
    Self->Remove(Index, Count);
}
