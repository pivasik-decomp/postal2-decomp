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
                func_10136730(Data, Other.ArrayNum ? Data_const(Other) : D_1019FF84, ArrayNum * 2);
        }
        return *this;
    }
    static const void* Data_const(const FString& S) { return S.Data; }
};
struct UTextBuffer : public UObject {
    char Pad[0x2C];
    int Pos;
    int Top;
    FString Text;
    UTextBuffer& __thiscall operator=(const UTextBuffer& Other);
};
UTextBuffer& __thiscall UTextBuffer::operator=(const UTextBuffer& Other) {
    UObject::operator=(Other);
    Pos = Other.Pos;
    Top = Other.Top;
    Text = Other.Text;
    return *this;
}
