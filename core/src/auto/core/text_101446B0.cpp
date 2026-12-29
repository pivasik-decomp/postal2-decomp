struct FMap {
    unsigned char pad[0x10];
    int HashCount;
    void __thiscall func_10132D10();
};
extern "C" void __cdecl func_10144540(FMap* Ar, FMap* Map);
extern "C" FMap* __cdecl func_101446B0(FMap* Ar, FMap* Map) {
    func_10144540(Ar, Map);
    if (Ar->HashCount)
        Map->func_10132D10();
    return Ar;
}
