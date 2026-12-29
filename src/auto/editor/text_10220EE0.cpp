class FArchive {
public:
    __declspec(dllimport) FArchive& ByteOrderSerialize(void* V, int Length);
};
extern "C" FArchive& __cdecl func_10220EE0(FArchive& Ar, void* V) {
    Ar.ByteOrderSerialize(V, 4);
    return Ar;
}
