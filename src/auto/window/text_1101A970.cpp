struct S {
    char pad[28];
    int f;
    int Get();
};
int S::Get() { return f; }
