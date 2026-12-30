struct FArchive {
    virtual void Dummy0() = 0;
    virtual void Serialize(void* V, int Len) = 0;
};
unsigned char ReadByte(FArchive& Ar) {
    unsigned char B;
    Ar.Serialize(&B, 1);
    return B;
}
