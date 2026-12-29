struct UStruct {
    UStruct& __thiscall operator=(const UStruct& Other);
};
struct UState : public UStruct {
    char Pad[0x70];
    int ProbeMaskLow;
    int ProbeMaskHigh;
    int IgnoreMaskLow;
    int IgnoreMaskHigh;
    int StateFlags;
    unsigned short LabelTableOffset;
    unsigned short Pad86;
    int VfHash[256];
    UState& __thiscall operator=(const UState& Other);
};
UState& __thiscall UState::operator=(const UState& Other) {
    UStruct::operator=(Other);
    ProbeMaskLow = Other.ProbeMaskLow;
    ProbeMaskHigh = Other.ProbeMaskHigh;
    IgnoreMaskLow = Other.IgnoreMaskLow;
    IgnoreMaskHigh = Other.IgnoreMaskHigh;
    StateFlags = Other.StateFlags;
    LabelTableOffset = Other.LabelTableOffset;
    for (int i = 0; i < 256; i++)
        VfHash[i] = Other.VfHash[i];
    return *this;
}
