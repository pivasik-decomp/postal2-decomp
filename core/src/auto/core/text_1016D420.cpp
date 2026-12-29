struct ElemX { unsigned char data[20]; };
struct TArrayX {
    ElemX* Data;
    int ArrayNum;
    int ArrayMax;
    ElemX& operator()(int i);
};
ElemX& TArrayX::operator()(int i) {
    return Data[i];
}
