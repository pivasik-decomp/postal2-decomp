struct E_104B3B10 { char data[8]; };
class TArr_104B3B10 {
    E_104B3B10* Data;
public:
    E_104B3B10& operator()(int i) { return Data[i]; }
};
E_104B3B10& force_104B3B10(TArr_104B3B10* a, int i) { return (*a)(i); }
