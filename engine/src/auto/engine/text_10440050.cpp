struct FElem60_10440050 { char pad[60]; };
struct TArr_10440050 {
    FElem60_10440050* Data;
    int Num;
    int Max;
    FElem60_10440050& operator()(int i);
};
FElem60_10440050& TArr_10440050::operator()(int i) {
    return Data[i];
}
