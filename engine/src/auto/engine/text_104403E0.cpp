struct E48 { char d[48]; };
struct S_104403E0 {
    E48* Data;
    const E48& operator()(int i) const { return Data[i]; }
};
const E48& (S_104403E0::*keep_104403E0)(int) const = &S_104403E0::operator();
