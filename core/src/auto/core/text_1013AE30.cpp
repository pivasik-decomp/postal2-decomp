typedef unsigned char BYTE;
typedef int INT;
extern void appMemzero(void* Dest, INT Count);
extern BYTE GMask[8];
struct FBitWriter {
    BYTE Pad[0x2C];
    INT ArIsError;
    BYTE Pad2[0x0C];
    BYTE* Data;
    INT ArrayNum;
    INT ArrayMax;
    INT Num;
    INT Max;
};
struct FBitWriterMark {
    INT Overflowed;
    INT Num;
    void Pop(FBitWriter& Writer);
};
void FBitWriterMark::Pop(FBitWriter& Writer) {
    if (Num & 7)
        Writer.Data[Num >> 3] &= GMask[Num & 7];
    INT NumBytes = ((Writer.Num + 7) >> 3) - ((Num + 7) >> 3);
    appMemzero(&Writer.Data[(Num + 7) >> 3], NumBytes);
    Writer.ArIsError = Overflowed;
    Writer.Num = Num;
}
