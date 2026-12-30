struct Inner {
    char pad[4];
    int Val;
};
struct S {
    Inner* p[16];
    int Get() const;
};
int S::Get() const {
    return p[15]->Val;
}
