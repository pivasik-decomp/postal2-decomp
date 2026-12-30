class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
extern "C" FArchive& func_104EE3B0(FArchive& Ar, int& V) {
    Ar.ByteOrderSerialize(&V, 4);
    return Ar;
}
