struct FElem68_104404C0 { char pad[68]; };
struct TArr_104404C0 {
    FElem68_104404C0* Data;
    int Num;
    int Max;
    FElem68_104404C0& operator()(int i);
};
FElem68_104404C0& TArr_104404C0::operator()(int i) {
    return Data[i];
}
