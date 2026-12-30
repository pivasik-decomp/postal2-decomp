struct Inner {
    char pad[32];
    unsigned char Val;
};
struct S {
    Inner* p[10];
    unsigned char Get() const;
};
unsigned char S::Get() const {
    return p[9]->Val;
}
