struct FSub104FD9D0 {
    int pad;
    FSub104FD9D0& __thiscall func_10421CC0(const FSub104FD9D0& Other);
};
struct FObj104FD9D0 {
    int A;
    int B;
    FSub104FD9D0 Sub;
    FObj104FD9D0& __thiscall func_104FD9D0(const FObj104FD9D0& Other);
};
FObj104FD9D0& FObj104FD9D0::func_104FD9D0(const FObj104FD9D0& Other) {
    A = Other.A;
    B = Other.B;
    Sub.func_10421CC0(Other.Sub);
    return *this;
}
