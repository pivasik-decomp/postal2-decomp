struct FData16 { int a, b, c, d; };
struct FSub { int a, b, c; FSub& operator=(const FSub& O); };
struct FObj { FData16 d_00; FSub s_10; FObj& operator=(const FObj& O); };
FObj& FObj::operator=(const FObj& O) { d_00 = O.d_00; s_10 = O.s_10; return *this; }
