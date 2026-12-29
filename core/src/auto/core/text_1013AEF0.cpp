typedef int INT;
struct FBitReader {
    virtual void v0(); virtual void v1();
    virtual void SerializeBits(void* Dest, INT LengthBits);
    void Serialize(void* Dest, INT LengthBytes);
};
void FBitReader::Serialize(void* Dest, INT LengthBytes) {
    SerializeBits(Dest, LengthBytes * 8);
}
