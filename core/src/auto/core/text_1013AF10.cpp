typedef unsigned char BYTE;
typedef int INT;
extern void appBitsCpy(BYTE* Dest, INT DestBit, BYTE* Src, INT SrcBit, INT BitCount);
struct FBitWriter {
    BYTE Pad[0x2C];
    INT ArIsError;
    BYTE Pad2[0x0C];
    BYTE* Data;
    INT ArrayNum;
    INT ArrayMax;
    INT Num;
    INT Max;
    void Serialize(void* Src, INT LengthBytes);
};
void FBitWriter::Serialize(void* Src, INT LengthBytes) {
    INT NumBits = LengthBytes * 8;
    if (Num + NumBits <= Max) {
        appBitsCpy(Data, Num, (BYTE*)Src, 0, NumBits);
        Num += NumBits;
    } else {
        ArIsError = 1;
    }
}
