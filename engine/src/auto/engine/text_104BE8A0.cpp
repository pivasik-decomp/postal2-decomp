class FArchive {
public:
    __declspec(dllimport) FArchive& ByteOrderSerialize(void* V, int Length);
};
extern "C" FArchive& func_104BE8A0(FArchive& Ar, short& s) {
    Ar.ByteOrderSerialize(&s, 2);
    return Ar;
}
