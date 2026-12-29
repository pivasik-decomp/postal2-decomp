struct M { int Pairs; };
struct It {
    M* A; int* B; int C; int D;
    It(M& m);
};
It::It(M& m) : A(&m), B(&m.Pairs), C(0), D(0) {}
