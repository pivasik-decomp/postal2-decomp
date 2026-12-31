struct E144 { char d[144]; };
struct S_10440220 {
    E144* Data;
    E144& operator()(int i) { return Data[i]; }
};
E144& (S_10440220::*keep_10440220)(int) = &S_10440220::operator();
