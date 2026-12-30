struct FElem60_10440070 { char pad[60]; };
struct TArr_10440070 {
    FElem60_10440070* Data;
    int Num;
    int Max;
    FElem60_10440070& operator()(int i);
};
FElem60_10440070& TArr_10440070::operator()(int i) {
    return Data[i];
}
