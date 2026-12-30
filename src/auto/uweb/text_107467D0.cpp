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
extern "C" char D_1074D770[];
extern "C" char D_1074D8AC[];
extern "C" char D_1074D8B8[];
extern "C" char D_1074D8CC[];
class TMyArray : public FArray {
public:
    __forceinline void RemoveAt(int Index, int Count) {
        if (Index < 0) appFailAssert(D_1074D8AC, D_1074D770, 0x210);
        if (Index > ArrayNum) appFailAssert(D_1074D8B8, D_1074D770, 0x211);
        int End = Index + Count;
        if (End > ArrayNum) appFailAssert(D_1074D8CC, D_1074D770, 0x212);
        for (int i = Index; i < End; i++)
            ((Elem*)Data)[i].~Elem();
        FArray::Remove(Index, Count, sizeof(Elem));
    }
};
extern "C" void __fastcall func_107467D0(TMyArray* arr, int, int Index, int Count) {
    arr->RemoveAt(Index, Count);
}
