// --- repacked from src/auto/core/w254_func_10154570.cpp (0x10154570) ---
typedef unsigned char BYTE;
typedef unsigned short TCHAR;
struct UObject;
struct FFrame {
    unsigned char pad00[0x8];
    UObject* Object;
    BYTE* Code;
    void Step(UObject* Context, void* const Result);
};
typedef void (__thiscall *NativeFn)(UObject*, FFrame&, void* const);
extern "C" NativeFn D_10238C98[];
extern "C" NativeFn D_10238DA0;
extern "C" TCHAR D_1019FF84[];
extern "C" TCHAR D_101A0014[];
struct FArrayBase {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
    void __thiscall Destroy();
};
extern "C" void __cdecl func_101605A0(FFrame* Stack, int Msg, const TCHAR* Fmt, ...);
inline void FFrame::Step(UObject* Context, void* const Result) {
    int B = *Code++;
    (D_10238C98[B])(Context, *this, Result);
}
struct FArray : FArrayBase {
    FArray() { Data = 0; ArrayNum = 0; ArrayMax = 0; }
    ~FArray() { Destroy(); }
    void Empty(int ElementSize) {
        ArrayNum = 0;
        ArrayMax = 0;
        Realloc(ElementSize);
    }
};
struct TArrayTChar : FArray {
    ~TArrayTChar() {}
};
struct FString : TArrayTChar {
    FString() {}
    ~FString() { Empty(sizeof(TCHAR)); }
    const TCHAR* operator*() const { return ArrayNum ? (const TCHAR*)Data : D_1019FF84; }
};
struct UObject {
    void __thiscall execLog(FFrame& Stack, void* const Result);
};
void UObject::execLog(FFrame& Stack, void* const Result) {
    FString S;
    Stack.Step(Stack.Object, &S);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        D_10238DA0(Stack.Object, Stack, 0);
    }
    func_101605A0(&Stack, 0x2ff, D_101A0014, *S);
}
