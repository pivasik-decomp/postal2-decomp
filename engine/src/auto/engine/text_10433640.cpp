/* Engine Shard A Wave 3 - 100.0% zero-reloc match */
struct Base_10433640 {
    int vtbl;
    int b;
    Base_10433640& operator=(const Base_10433640& o) {
        b = o.b;
        return *this;
    }
};
struct S_10433640 : Base_10433640 {
    int c, d, e;
    S_10433640& operator=(const S_10433640& o) {
        b = o.b;
        Base_10433640::operator=(o);
        c = o.c;
        d = o.d;
        e = o.e;
        return *this;
    }
};
S_10433640& S_10433640_assign(S_10433640* self, const S_10433640& o) {
    return (*self = o);
}
