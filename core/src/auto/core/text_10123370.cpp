struct Elem68 { int data[17]; };
struct TArray68 {
    Elem68* Data;
    int ArrayNum;
    int ArrayMax;
    Elem68& operator()(int i);
};
Elem68& TArray68::operator()(int i) {
    return Data[i];
}
