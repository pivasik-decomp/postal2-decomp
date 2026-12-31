class FArchive {};
class FCompactIndex { public: int Value; };
__declspec(dllimport) FArchive& operator<<(FArchive& Ar, FCompactIndex& I);
extern "C" FArchive& func_1043D6B0(FArchive& Ar, void* P);
struct S1043A940 { FCompactIndex A, B, C, D; int E; };
extern "C" FArchive& func_1043A940(FArchive& Ar, S1043A940& O) {
    return func_1043D6B0(Ar << O.A << O.B << O.C << O.D, &O.E);
}
