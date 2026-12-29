struct S {
    char pad[64];
    int f;
    int Get();
};
int S::Get() { return f; }
