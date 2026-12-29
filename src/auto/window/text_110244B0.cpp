struct S {
    char pad[12];
    int f;
    int Get();
};
int S::Get() { return f; }
