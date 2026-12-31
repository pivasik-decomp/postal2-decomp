struct FSub { int a, b, c; FSub& operator=(const FSub& O); };
struct FObj { int f_00; FSub s_04; FObj& operator=(const FObj& O); };
FObj& FObj::operator=(const FObj& O) { f_00 = O.f_00; s_04 = O.s_04; return *this; }
