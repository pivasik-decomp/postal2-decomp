typedef unsigned char BYTE;
typedef int INT;
struct FBitReader {
    virtual void V0(); virtual void V1();
    virtual void SerializeBits(void* Src, INT LengthBits);
    BYTE ReadBit();
};
BYTE FBitReader::ReadBit() {
    BYTE Bit = 0;
    SerializeBits(&Bit, 1);
    return Bit;
}
