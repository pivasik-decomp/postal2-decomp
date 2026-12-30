struct Inner_10431430 { int data[96]; };
struct C_10431430 {
    Inner_10431430 m;
    C_10431430& operator=(const C_10431430& Other);
};
C_10431430& C_10431430::operator=(const C_10431430& Other) {
    m = Other.m;
    return *this;
}
