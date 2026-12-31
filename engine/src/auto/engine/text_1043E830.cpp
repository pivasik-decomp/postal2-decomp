struct S_1043E830 {
    int x;
    bool operator!=(const S_1043E830& O) const { return x != O.x; }
};
bool (S_1043E830::*keep_1043E830)(const S_1043E830&) const = &S_1043E830::operator!=;
