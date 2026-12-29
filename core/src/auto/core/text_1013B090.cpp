typedef unsigned char BYTE;
typedef unsigned long DWORD;
typedef int INT;
extern BYTE GShift[8];
struct FBitReader {
    BYTE Pad0[0x2C];
    INT ArIsError;
    BYTE Pad30[0x0C];
    BYTE* Data;
    INT NumBytes;
    INT MaxBytes;
    INT Num;
    INT Pos;
    void SerializeInt(DWORD& Value, DWORD Max);
};
void FBitReader::SerializeInt(DWORD& Value, DWORD Max) {
    Value = 0;
    DWORD Mask = 1;
    while (Value + Mask < Max && Mask) {
        if (Pos >= Num) {
            ArIsError = 1;
            return;
        }
        if (Data[Pos >> 3] & GShift[Pos & 7])
            Value |= Mask;
        Pos++;
        Mask *= 2;
    }
}
