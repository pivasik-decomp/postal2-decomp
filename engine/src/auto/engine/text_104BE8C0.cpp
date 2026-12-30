struct E_104BE8C0 { char data[16]; };
class TArr_104BE8C0 {
    E_104BE8C0* Data;
public:
    E_104BE8C0& operator()(int i) { return Data[i]; }
};
E_104BE8C0& force_104BE8C0(TArr_104BE8C0* a, int i) { return (*a)(i); }
