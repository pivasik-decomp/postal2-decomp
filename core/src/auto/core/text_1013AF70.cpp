typedef int INT;
typedef unsigned char BYTE;
typedef unsigned int UBOOL;
extern BYTE GShift[];
extern void appMemzero(void* Dest, INT Count);
extern void appBitsCpy(BYTE* Dest, INT DestBit, BYTE* Src, INT SrcBit, INT BitCount);
struct FArchive {
    BYTE Pad0[0x2C];
    UBOOL ArIsError;
    BYTE Pad1[0x3C - 0x30];
};
struct FBitReader : public FArchive {
    BYTE* Data;
    INT ArrayNum;
    INT ArrayMax;
    INT Num;
    INT Pos;
    void SerializeBits(void* Dest, INT LengthBits);
};
void FBitReader::SerializeBits(void* Dest, INT LengthBits) {
    appMemzero(Dest, (LengthBits + 7) >> 3);
    if (Pos + LengthBits <= Num) {
        if (LengthBits == 1) {
            if (Data[Pos >> 3] & GShift[Pos & 7])
                *(BYTE*)Dest |= 1;
            Pos++;
        } else {
            appBitsCpy((BYTE*)Dest, 0, Data, Pos, LengthBits);
            Pos += LengthBits;
        }
    } else {
        ArIsError = 1;
    }
}
