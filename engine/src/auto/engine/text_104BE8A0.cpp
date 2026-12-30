class FArchive {
public:
    __declspec(dllimport) FArchive& ByteOrderSerialize(void* V, int Length);
};
extern "C" FArchive& __cdecl func_104BE8A0(FArchive& Ar, short& V) {
    Ar.ByteOrderSerialize(&V, 2);
    return Ar;
}
