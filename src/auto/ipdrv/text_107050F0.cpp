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
extern "C" char D_107207D4[];
extern "C" char D_10721954[];
extern "C" char D_10721960[];
extern "C" char D_10721974[];
class TMyArray : public FArray {
public:
    __forceinline void RemoveAt(int Index, int Count) {
        if (Index < 0) appFailAssert(D_10721954, D_107207D4, 0x210);
        if (Index > ArrayNum) appFailAssert(D_10721960, D_107207D4, 0x211);
        int End = Index + Count;
        if (End > ArrayNum) appFailAssert(D_10721974, D_107207D4, 0x212);
        for (int i = Index; i < End; i++)
            ((Elem*)Data)[i].~Elem();
        FArray::Remove(Index, Count, sizeof(Elem));
    }
};
extern "C" void __fastcall func_107050F0(TMyArray* arr, int, int Index, int Count) {
    arr->RemoveAt(Index, Count);
}
