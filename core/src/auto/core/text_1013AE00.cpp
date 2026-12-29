typedef unsigned char BYTE;
struct FBitReader {
    BYTE Pad0[0x48];
    int Num;
    int GetNumBytes() const;
};
int FBitReader::GetNumBytes() const { return (Num + 7) >> 3; }
