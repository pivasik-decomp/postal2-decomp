struct FItem24 { unsigned char b[24]; };
struct FObj1053C250 {
    int pad0;
    FItem24 Data[4];
    FItem24** __thiscall func_1053C250(FItem24** Out, int Idx);
};
FItem24** FObj1053C250::func_1053C250(FItem24** Out, int Idx) {
    *Out = &Data[Idx];
    return Out;
}
