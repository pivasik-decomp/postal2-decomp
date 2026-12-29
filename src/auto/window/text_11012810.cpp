struct S {
    char pad[4];
    int f;
    int Get();
};
int S::Get() { return f; }
