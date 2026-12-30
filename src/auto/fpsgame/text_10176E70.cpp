__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
class FString {
public:
    char Data[12];
    __declspec(dllimport) ~FString();
};
struct Elem {
    FString S1;
    __forceinline ~Elem() {}
};
class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
};
extern "C" char D_1018A6E4[];
extern "C" char D_1018C238[];
extern "C" char D_1018C244[];
extern "C" char D_1018C254[];
class TMyArray : public FArray {
public:
    __forceinline void RemoveAt(int Index, int Count) {
        if (Index < 0) appFailAssert(D_1018C238, D_1018A6E4, 0x210);
        if (Index > ArrayNum) appFailAssert(D_1018C244, D_1018A6E4, 0x211);
        int End = Index + Count;
        if (End > ArrayNum) appFailAssert(D_1018C254, D_1018A6E4, 0x212);
        for (int i = Index; i < End; i++)
            ((Elem*)Data)[i].~Elem();
        FArray::Remove(Index, Count, sizeof(Elem));
    }
};
extern "C" void __fastcall func_10176E70(TMyArray* arr, int, int Index, int Count) {
    arr->RemoveAt(Index, Count);
}
