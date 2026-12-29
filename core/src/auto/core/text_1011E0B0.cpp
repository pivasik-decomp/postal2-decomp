typedef unsigned long DWORD;
struct FFrame {
    void* Vtbl;
    DWORD F1, F2, F3, F4, F5, F6, F7, F8;
};
struct FStateFrame : public FFrame {
    DWORD S1, S2;
    FStateFrame& operator=(const FStateFrame& Other);
};
FStateFrame& FStateFrame::operator=(const FStateFrame& Other) {
    F1 = Other.F1;
    F2 = Other.F2;
    F3 = Other.F3;
    F4 = Other.F4;
    F5 = Other.F5;
    F6 = Other.F6;
    F7 = Other.F7;
    F8 = Other.F8;
    S1 = Other.S1;
    S2 = Other.S2;
    return *this;
}
