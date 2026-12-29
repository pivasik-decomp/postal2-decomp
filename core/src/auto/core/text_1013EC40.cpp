struct FArchive {
    virtual void v0();
    virtual void Serialize(void* V, int Length);
};
extern "C" FArchive& __cdecl func_1013EC40(FArchive& Ar, int& V) {
    Ar.Serialize(&V, 4);
    return Ar;
}
