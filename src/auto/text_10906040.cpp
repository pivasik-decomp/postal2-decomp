struct A {
    int* Data;
    int& At(int i);
};
int& A::At(int i) { return Data[i]; }
