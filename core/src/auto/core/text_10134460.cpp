struct FArchive {
    virtual void Dummy0();
    virtual void Serialize(void* V, int Length);
    void ByteOrderSerialize(void* V, int Length) { Serialize(V, Length); }
    void SaveDword(int* A, void* Unused);
};
void FArchive::SaveDword(int* A, void* Unused) {
    Serialize((void*)*A, 4);
}
