typedef unsigned short TCHAR;
extern "C" const TCHAR D_1019FF84[];
extern "C" void __cdecl func_10136730(void* Dst, const void* Src, int Size);
struct TArrayBase {
    void* Data; int ArrayNum; int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
struct FString : public TArrayBase {
    FString& operator=(const FString& Other) {
        if (this != &Other) {
            ArrayNum = ArrayMax = Other.ArrayNum;
            Realloc(2);
            if (ArrayNum)
                func_10136730(Data, Other.ArrayNum ? Other.Data : D_1019FF84, ArrayNum * 2);
        }
        return *this;
    }
};
struct FPreferencesInfo {
    FString Caption;
    FString ParentCaption;
    FString Class;
    int Category;
    int Immediate;
    FPreferencesInfo& __thiscall operator=(const FPreferencesInfo& Other);
};
FPreferencesInfo& __thiscall FPreferencesInfo::operator=(const FPreferencesInfo& Other) {
    Caption = Other.Caption;
    ParentCaption = Other.ParentCaption;
    Class = Other.Class;
    Category = Other.Category;
    Immediate = Other.Immediate;
    return *this;
}
