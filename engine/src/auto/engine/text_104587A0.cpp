struct FItem40 { unsigned char b[40]; };
struct FObj104587A0 {
    int pad0;
    FItem40* Data;
    FItem40** __thiscall func_104587A0(FItem40** Out, int Idx) const;
};
FItem40** FObj104587A0::func_104587A0(FItem40** Out, int Idx) const {
    *Out = &Data[Idx];
    return Out;
}
