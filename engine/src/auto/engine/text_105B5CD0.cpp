class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};

struct FObj105B5CD0 {
    int A; int B; int C; int D; int E;
};

extern "C" FArchive& __cdecl func_105B5CD0(FArchive& Ar, FObj105B5CD0& O) {
    return Ar.ByteOrderSerialize(&O.A, 4)
             .ByteOrderSerialize(&O.B, 4)
             .ByteOrderSerialize(&O.D, 4)
             .ByteOrderSerialize(&O.C, 4)
             .ByteOrderSerialize(&O.E, 4);
}
