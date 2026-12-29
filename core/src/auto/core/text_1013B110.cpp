typedef int INT;
typedef unsigned char BYTE;
typedef unsigned long DWORD;
typedef unsigned int UBOOL;
extern BYTE GShift[];
extern BYTE appCeilLogTwo(DWORD Arg);
struct FArchive {
    BYTE Pad0[0x2C];
    UBOOL ArIsError;
    BYTE Pad1[0x3C - 0x30];
};
struct FBitWriter : public FArchive {
    BYTE* Data;
    INT ArrayNum;
    INT ArrayMax;
    INT Num;
    INT Max;
    void SerializeInt(DWORD& Value, DWORD MaxVal);
};
void FBitWriter::SerializeInt(DWORD& Value, DWORD MaxVal) {
    if (Num + (INT)appCeilLogTwo(MaxVal) <= Max) {
        DWORD NewValue = 0;
        for (DWORD Mask = 1; NewValue + Mask < MaxVal && Mask; Mask *= 2, Num++) {
            if (Value & Mask) {
                Data[Num >> 3] += GShift[Num & 7];
                NewValue += Mask;
            }
        }
    } else {
        ArIsError = 1;
    }
}
