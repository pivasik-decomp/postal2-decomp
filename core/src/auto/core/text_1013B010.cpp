typedef int INT;
typedef unsigned char BYTE;
typedef unsigned int UBOOL;
extern BYTE GShift[];
extern void appBitsCpy(BYTE* Dest, INT DestBit, BYTE* Src, INT SrcBit, INT BitCount);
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
    void SerializeBits(void* Src, INT LengthBits);
};
void FBitWriter::SerializeBits(void* Src, INT LengthBits) {
    if (Num + LengthBits <= Max) {
        if (LengthBits == 1) {
            if (*(BYTE*)Src & 1)
                Data[Num >> 3] |= GShift[Num & 7];
            Num++;
        } else {
            appBitsCpy(Data, Num, (BYTE*)Src, 0, LengthBits);
            Num += LengthBits;
        }
    } else {
        ArIsError = 1;
    }
}
