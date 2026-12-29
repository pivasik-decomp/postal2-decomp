typedef int INT;
typedef unsigned char BYTE;
struct TArrayByte {
    BYTE* Data;
    INT ArrayNum;
    INT ArrayMax;
    TArrayByte& operator=(const TArrayByte& Other);
};
struct FArchive {
    void* Vtbl;
    INT F1, F2, F3, F4, F5, F6, F7, F8, F9, F10, F11, F12, F13, F14;
    FArchive& operator=(const FArchive& Other) {
        F1 = Other.F1; F2 = Other.F2; F3 = Other.F3; F4 = Other.F4;
        F5 = Other.F5; F6 = Other.F6; F7 = Other.F7; F8 = Other.F8;
        F9 = Other.F9; F10 = Other.F10; F11 = Other.F11; F12 = Other.F12;
        F13 = Other.F13; F14 = Other.F14;
        return *this;
    }
};
struct FBitReader : public FArchive {
    TArrayByte Buffer;
    INT Num;
    INT Pos;
    FBitReader& operator=(const FBitReader& Other);
};
FBitReader& FBitReader::operator=(const FBitReader& Other) {
    FArchive::operator=(Other);
    Buffer = Other.Buffer;
    Num = Other.Num;
    Pos = Other.Pos;
    return *this;
}
