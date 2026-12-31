struct FBase { int a, b, c; FBase& operator=(const FBase& O); };
struct FObj : public FBase { int f_0c, f_10; FObj& operator=(const FObj& O); };
FObj& FObj::operator=(const FObj& O) { FBase::operator=(O); f_0c = O.f_0c; f_10 = O.f_10; return *this; }
