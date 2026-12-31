struct FSub6A20 { int a, b, c; FSub6A20& operator=(const FSub6A20& O); };
struct FSub5690 { int a, b, c; FSub5690& operator=(const FSub5690& O); };
struct FSub5490 { int a, b, c; FSub5490& operator=(const FSub5490& O); };
struct FObj32F80 {
    FSub6A20 s_00;
    FSub6A20 s_0c;
    FSub5690 s_18;
    FSub5490 s_24;
    FSub5690 s_30;
    FObj32F80& operator=(const FObj32F80& O);
};
FObj32F80& FObj32F80::operator=(const FObj32F80& O) {
    s_00 = O.s_00;
    s_0c = O.s_0c;
    s_18 = O.s_18;
    s_24 = O.s_24;
    s_30 = O.s_30;
    return *this;
}
