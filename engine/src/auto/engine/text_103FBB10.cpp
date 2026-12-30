struct S_103FBB10 {
    int a, b;
    int x[8];
    int y[8];
    S_103FBB10& operator=(const S_103FBB10& o);
};
S_103FBB10& S_103FBB10::operator=(const S_103FBB10& o) {
    a = o.a; b = o.b;
    for (int i = 0; i < 8; i++) x[i] = o.x[i];
    for (int i = 0; i < 8; i++) y[i] = o.y[i];
    return *this;
}
