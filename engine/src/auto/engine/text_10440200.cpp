struct E144 { char d[144]; };
struct S_10440200 {
    E144* Data;
    const E144& operator()(int i) const { return Data[i]; }
};
const E144& (S_10440200::*keep_10440200)(int) const = &S_10440200::operator();
