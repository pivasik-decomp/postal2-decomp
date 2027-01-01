// --- repacked from src/auto/core/w254_func_1011ED30.cpp (0x1011ED30) ---
typedef wchar_t TCHAR;
extern "C" void __cdecl func_10136730(void* Dest, const void* Src, int Count);
extern "C" const TCHAR D_1019FF84[];
struct FString {
    TCHAR* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
    FString& operator=(const FString& Other) {
        if (this != &Other) {
            ArrayNum = ArrayMax = Other.ArrayNum;
            Realloc(sizeof(TCHAR));
            if (ArrayNum)
                func_10136730(Data, Other.ArrayNum ? Other.Data : D_1019FF84, ArrayNum * sizeof(TCHAR));
        }
        return *this;
    }
};
struct FBase {
    unsigned char pad00[0x28];
    FBase& __thiscall operator=(const FBase& Other);
};
struct FGuid {
    unsigned int A, B, C, D;
};
struct FArr1 { int a, b, c; FArr1& __thiscall operator=(const FArr1& Other); };
struct FArr2 { int a, b, c; FArr2& __thiscall operator=(const FArr2& Other); };
struct FArr3 { int a, b, c; FArr3& __thiscall operator=(const FArr3& Other); };
struct FArr4 { int a, b, c; FArr4& __thiscall operator=(const FArr4& Other); };
struct FDerived : public FBase {
    int f28, f2c, f30, f34, f38, f3c, f40, f44, f48, f4c;
    FGuid f50;
    FArr1 f60;
    FArr2 f6c;
    FArr3 f78;
    FArr4 f84;
    int f90;
    FString f94;
    int fa0;
    FDerived& __thiscall operator=(const FDerived& Other);
};
FDerived& FDerived::operator=(const FDerived& Other) {
    FBase::operator=(Other);
    f28 = Other.f28;
    f2c = Other.f2c;
    f30 = Other.f30;
    f34 = Other.f34;
    f38 = Other.f38;
    f3c = Other.f3c;
    f40 = Other.f40;
    f44 = Other.f44;
    f48 = Other.f48;
    f4c = Other.f4c;
    f50 = Other.f50;
    f60 = Other.f60;
    f6c = Other.f6c;
    f78 = Other.f78;
    f84 = Other.f84;
    f90 = Other.f90;
    f94 = Other.f94;
    fa0 = Other.fa0;
    return *this;
}
