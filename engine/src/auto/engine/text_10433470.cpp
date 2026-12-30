struct S_10433470 {
    int a, b;
    int x[8];
    int y[8];
    S_10433470& operator=(const S_10433470& o);
};
S_10433470& S_10433470::operator=(const S_10433470& o) {
    a = o.a; b = o.b;
    for (int i = 0; i < 8; i++) x[i] = o.x[i];
    for (int i = 0; i < 8; i++) y[i] = o.y[i];
    return *this;
}
