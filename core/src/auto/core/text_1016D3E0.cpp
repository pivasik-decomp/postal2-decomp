struct Elem60 { int data[15]; };
struct TArray60 {
    Elem60* Data;
    int ArrayNum;
    int ArrayMax;
    Elem60& operator()(int i);
};
Elem60& TArray60::operator()(int i) {
    return Data[i];
}
