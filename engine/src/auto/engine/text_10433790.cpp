struct FSub { int a, b, c; FSub& operator=(const FSub& O); };
struct FObj { int f_00, f_04, f_08; FSub s_0c; FObj& operator=(const FObj& O); };
FObj& FObj::operator=(const FObj& O) { f_00 = O.f_00; f_04 = O.f_04; f_08 = O.f_08; s_0c = O.s_0c; return *this; }
