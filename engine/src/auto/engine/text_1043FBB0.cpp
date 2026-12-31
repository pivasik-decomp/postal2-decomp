struct E80 { char d[80]; };
struct S_1043FBB0 {
    E80* Data;
    const E80& operator()(int i) const { return Data[i]; }
};
const E80& (S_1043FBB0::*keep_1043FBB0)(int) const = &S_1043FBB0::operator();
