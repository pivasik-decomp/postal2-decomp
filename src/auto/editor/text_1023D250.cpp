class FArchive {
public:
    __declspec(dllimport) FArchive& ByteOrderSerialize(void* V, int Length);
};
extern "C" FArchive& __cdecl func_1023D250(FArchive& Ar, void* V) {
    Ar.ByteOrderSerialize(V, 2);
    return Ar;
}
