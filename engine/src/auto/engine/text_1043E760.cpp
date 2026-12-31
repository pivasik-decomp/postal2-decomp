struct S_1043E760 {
    int x;
    bool operator==(const S_1043E760& O) const { return x == O.x; }
};
bool (S_1043E760::*keep_1043E760)(const S_1043E760&) const = &S_1043E760::operator==;
