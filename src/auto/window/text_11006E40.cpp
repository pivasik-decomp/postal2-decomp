struct S {
    char pad[96];
    int f;
    int Get();
};
int S::Get() { return f; }
