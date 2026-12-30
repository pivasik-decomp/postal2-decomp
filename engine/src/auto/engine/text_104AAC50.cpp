struct Pair8 {
    int a;
    int b;
    Pair8& operator=(const Pair8& o) {
        a = o.a;
        b = o.b;
        return *this;
    }
};
Pair8& force_104AAC50(Pair8* d, const Pair8& s) { return (*d = s); }
