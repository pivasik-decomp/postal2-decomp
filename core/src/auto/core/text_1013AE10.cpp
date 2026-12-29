typedef unsigned char BYTE;
struct FBitWriter {
    BYTE Pad0[0x48];
    int Num;
    int GetNumBytes() const;
};
int FBitWriter::GetNumBytes() const { return (Num + 7) >> 3; }
