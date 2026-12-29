struct S {
    char Pad[68]; int V;
    int Get();
};
int S::Get() { return V; }
