struct FArchive {
    virtual void Dummy0() = 0;
    virtual void Serialize(void* V, int Len) = 0;
};
FArchive& operator<<(FArchive& Ar, unsigned char& B) {
    Ar.Serialize(&B, 1);
    return Ar;
}
