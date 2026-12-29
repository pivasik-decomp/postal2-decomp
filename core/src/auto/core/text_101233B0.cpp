struct ElemX { unsigned char data[12]; };
struct TArrayX {
    ElemX* Data;
    int ArrayNum;
    int ArrayMax;
    ElemX& operator()(int i);
};
ElemX& TArrayX::operator()(int i) {
    return Data[i];
}
