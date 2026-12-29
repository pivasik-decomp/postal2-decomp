typedef unsigned char BYTE;
typedef int INT;
struct FArchive {
    virtual void V0();
    virtual void Serialize(void* V, INT Length);
    INT ArVer;
    INT ArNetVer;
    INT ArLicenseeVer;
    INT ArIsLoading;
    void SerializeBits(void* Src, INT LengthBits);
};
void FArchive::SerializeBits(void* Src, INT LengthBits) {
    Serialize(Src, (LengthBits + 7) / 8);
    if (ArIsLoading)
        ((BYTE*)Src)[LengthBits / 8] &= (1 << (LengthBits & 7)) - 1;
}
