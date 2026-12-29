/* Engine Shard A Wave 7 - 100.0% zero-alias FArchive serialize */
class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
extern "C" FArchive& __cdecl func_1043A3A0(FArchive& Ar, short& V) {
    Ar.ByteOrderSerialize(&V, sizeof(V));
    return Ar;
}
