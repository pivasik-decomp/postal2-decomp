struct E80 { char d[80]; };
struct S_1043FBD0 {
    E80* Data;
    E80& operator()(int i) { return Data[i]; }
};
E80& (S_1043FBD0::*keep_1043FBD0)(int) = &S_1043FBD0::operator();
