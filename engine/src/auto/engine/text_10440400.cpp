struct E48 { char d[48]; };
struct S_10440400 {
    E48* Data;
    E48& operator()(int i) { return Data[i]; }
};
E48& (S_10440400::*keep_10440400)(int) = &S_10440400::operator();
