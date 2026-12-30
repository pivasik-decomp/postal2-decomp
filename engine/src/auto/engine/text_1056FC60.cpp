// --- repacked from src/auto/engine/text_105700D0.cpp (0x105700D0) ---
class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
extern "C" FArchive& __cdecl func_10571F00(FArchive& Ar, void* P);
extern "C" FArchive& __cdecl func_1043D1D0(FArchive& Ar, void* P);
extern "C" FArchive& __cdecl func_10570960(FArchive& Ar, void* P);
struct Struct105700D0 {
    int A;
    char B[0x0c];
    char C[0x0c];
    char D[0x04];
};
FArchive& __cdecl func_105700D0(FArchive& Ar, Struct105700D0& S) {
    Ar.ByteOrderSerialize(&S.A, sizeof(int));
    return func_10570960(func_1043D1D0(func_10571F00(Ar, &S.B), &S.C), &S.D);
}
