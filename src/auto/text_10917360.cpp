struct S {
    char Pad[72]; int V;
    int Get();
};
int S::Get() { return V; }
