struct E_104A33B0 { char data[4]; };
class TArr_104A33B0 {
    E_104A33B0* Data;
public:
    E_104A33B0& operator()(int i) { return Data[i]; }
};
E_104A33B0& force_104A33B0(TArr_104A33B0* a, int i) { return (*a)(i); }
