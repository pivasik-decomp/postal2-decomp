typedef unsigned short TCHAR;
extern "C" const TCHAR D_1019FF84[];
extern "C" void __cdecl func_10136730(void* Dst, const void* Src, int Size);
struct UObject {
    UObject& __thiscall operator=(const UObject& Other);
};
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
struct UConst : public UObject {
    char Pad[0x28];
    int SuperField;
    int Next;
    int HashNext;
    FString Value;
    UConst& __thiscall operator=(const UConst& Other);
};
UConst& __thiscall UConst::operator=(const UConst& Other) {
    UObject::operator=(Other);
    SuperField = Other.SuperField;
    Next = Other.Next;
    HashNext = Other.HashNext;
    Value = Other.Value;
    return *this;
}
