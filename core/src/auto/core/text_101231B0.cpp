struct Elem36 { int data[9]; };
struct TArray36 {
    Elem36* Data;
    int ArrayNum;
    int ArrayMax;
    Elem36& operator()(int i);
};
Elem36& TArray36::operator()(int i) {
    return Data[i];
}
