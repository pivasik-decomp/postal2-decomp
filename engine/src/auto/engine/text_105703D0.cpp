
class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct FObj105703D0 { int A; int B; int C; int D; };
extern "C" FArchive& __cdecl func_105703D0(FArchive& Ar, FObj105703D0& O) {
    Ar.ByteOrderSerialize(&O.A, 4);
    Ar.ByteOrderSerialize(&O.B, 4);
    Ar.ByteOrderSerialize(&O.C, 4);
    Ar.ByteOrderSerialize(&O.D, 4);
    return Ar;
}
