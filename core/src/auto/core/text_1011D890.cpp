typedef unsigned long DWORD;
struct FFrame {
    void* Vtbl;
    DWORD F1, F2, F3, F4, F5;
    FFrame& operator=(const FFrame& Other);
};
FFrame& FFrame::operator=(const FFrame& Other) {
    F1 = Other.F1;
    F2 = Other.F2;
    F3 = Other.F3;
    F4 = Other.F4;
    F5 = Other.F5;
    return *this;
}
