// --- repacked from src/auto/core/w254_func_1016ACE0.cpp (0x1016ACE0) ---
extern "C" int appStrlen(const wchar_t* S);
extern "C" void appMemcpy(void* Dst, const void* Src, int Count);

struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElemSize);
    ~FArray();
    FArray(int InNum, int ElemSize) : Data(0), ArrayNum(InNum), ArrayMax(InNum) {
        Realloc(ElemSize);
    }
};
struct TArrayChar : FArray {
    TArrayChar(int InNum) : FArray(InNum, 2) {}
};
struct FString : TArrayChar {
    FString(const wchar_t* In)
    : TArrayChar(*In ? appStrlen(In) + 1 : 0) {
        if (ArrayNum)
            appMemcpy(Data, In, ArrayNum * 2);
    }
};
struct Obj1016ACE0 {
    int f0;
    FString s;
    int f10;
    Obj1016ACE0(const wchar_t* In, const int& InVal);
};
Obj1016ACE0::Obj1016ACE0(const wchar_t* In, const int& InVal) : s(In), f10(InVal) {}

// --- repacked from src/auto/core/w254_func_1016AEE0.cpp (0x1016AEE0) ---
struct FArray_1016AEE0 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray_1016AEE0();
    FArray_1016AEE0() {}
};
struct TArrayChar_1016AEE0 : FArray_1016AEE0 {
    TArrayChar_1016AEE0() : FArray_1016AEE0() {}
};
struct FString_1016AEE0 : TArrayChar_1016AEE0 {
    FString_1016AEE0() : TArrayChar_1016AEE0() {}
};
struct BaseAEE0 {
    virtual ~BaseAEE0();
    char pad[0x24];
    BaseAEE0() {}
};
struct Obj1016AEE0 : BaseAEE0 {
    FString_1016AEE0 s0, s1, s2, s3;
    FArray_1016AEE0 a0[16];
    FArray_1016AEE0 a1[16];
    Obj1016AEE0();
};
Obj1016AEE0::Obj1016AEE0() {}
