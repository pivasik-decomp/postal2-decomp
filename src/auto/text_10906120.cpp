struct E { char Pad[36]; };
struct A {
    E* Data;
    E& At(int i);
};
E& A::At(int i) { return Data[i]; }
