extern unsigned char GShift[8];
struct FBitWriter {
    char pad0[0x2C];
    int ArIsError;
    char pad1[0x0C];
    unsigned char* Buffer;
    char pad2[0x08];
    int Num;
    int Max;
    void WriteBit(unsigned char In);
};
void FBitWriter::WriteBit(unsigned char In) {
    if (Num + 1 <= Max) {
        if (In)
            Buffer[Num >> 3] |= GShift[Num & 7];
        Num++;
    } else {
        ArIsError = 1;
    }
}
