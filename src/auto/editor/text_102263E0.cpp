struct S {
    char pad[68];
    int f;
    int Get();
};
int S::Get() { return f; }
