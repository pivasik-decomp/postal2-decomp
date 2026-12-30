
class FArchive {
public:
    __declspec(dllimport) FArchive& ByteOrderSerialize(void* V, int Length);
};
extern "C" FArchive& __cdecl bos_fn(FArchive& Ar, int& V) {
    Ar.ByteOrderSerialize(&V, 2);
    return Ar;
}
