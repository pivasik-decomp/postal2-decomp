struct E_104BE8E0 { char data[16]; };
class TArr_104BE8E0 {
    E_104BE8E0* Data;
public:
    E_104BE8E0& operator()(int i) { return Data[i]; }
};
E_104BE8E0& force_104BE8E0(TArr_104BE8E0* a, int i) { return (*a)(i); }
