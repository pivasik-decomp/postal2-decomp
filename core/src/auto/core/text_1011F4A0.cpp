struct FArchive {
    virtual void v0();
    virtual void Serialize(void* V, int Length);
};
extern "C" FArchive& __cdecl func_1011F4A0(FArchive& Ar, unsigned char& B) {
    Ar.Serialize(&B, 1);
    return Ar;
}
