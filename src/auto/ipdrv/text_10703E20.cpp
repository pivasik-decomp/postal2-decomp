class FArchive {
public:
    __declspec(dllimport) FArchive& ByteOrderSerialize(void* V, int Length);
};
FArchive& operator<<(FArchive& Ar, int& V) {
    Ar.ByteOrderSerialize(&V, sizeof(int));
    return Ar;
}
