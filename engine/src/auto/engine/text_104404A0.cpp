struct FElem68_104404A0 { char pad[68]; };
struct TArr_104404A0 {
    FElem68_104404A0* Data;
    int Num;
    int Max;
    FElem68_104404A0& operator()(int i);
};
FElem68_104404A0& TArr_104404A0::operator()(int i) {
    return Data[i];
}
