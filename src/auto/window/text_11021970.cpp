struct S {
    char pad[88];
    int f;
    void Set(int v);
};
void S::Set(int v) { f = v; }
