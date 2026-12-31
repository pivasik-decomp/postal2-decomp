class __declspec(dllimport) FArchive {
public:
    int Ver();
};
struct S1043D8F0 {
    char A[0xc];
    char B[0xc];
    char C[0xc];
    char D[0xc];
};
extern "C" FArchive& func_1043CC00(FArchive& Ar, void* P);
extern "C" FArchive& func_1043C7D0(FArchive& Ar, void* P);
extern "C" FArchive& func_1043CA90(FArchive& Ar, void* P);
extern "C" FArchive& func_1043C930(FArchive& Ar, void* P);
extern "C" FArchive& func_1043D8F0(FArchive& Ar, S1043D8F0& O) {
    if (Ar.Ver() < 0x71) {
        func_1043CC00(Ar, O.A);
        func_1043C7D0(Ar, O.B);
        func_1043CC00(Ar, O.A);
        func_1043CA90(Ar, O.C);
    } else {
        func_1043CC00(Ar, O.A);
        func_1043C7D0(Ar, O.B);
        func_1043CA90(Ar, O.C);
        func_1043C930(Ar, O.D);
    }
    return Ar;
}
