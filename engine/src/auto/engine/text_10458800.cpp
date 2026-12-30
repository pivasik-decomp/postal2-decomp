struct FItem36 { unsigned char b[36]; };
struct FObj10458800 {
    int pad0;
    FItem36* Data;
    FItem36** __thiscall func_10458800(FItem36** Out, int Idx) const;
};
FItem36** FObj10458800::func_10458800(FItem36** Out, int Idx) const {
    *Out = &Data[Idx];
    return Out;
}
