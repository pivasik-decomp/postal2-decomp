struct FName { int Index; int operator==(const FName& O) const { return Index == O.Index; } };
struct UField { char pad0[0x20]; FName Name; char pad1[0x0C]; UField* HashNext; };
struct UState { char pad0[0x88]; UField* VfHash[256]; };
struct FStateFrame { char pad0[0x1C]; UState* StateNode; };
struct UObject {
    char pad0[0x0C];
    FStateFrame* StateFrame;
    char pad1[0x14];
    UState* Class;
    UField* FindObjectField(FName InName, int Global);
};
UField* UObject::FindObjectField(FName InName, int Global) {
    unsigned int iHash = (unsigned char)InName.Index;
    if (StateFrame && StateFrame->StateNode && !Global) {
        for (UField* Field = StateFrame->StateNode->VfHash[iHash]; Field; Field = Field->HashNext)
            if (Field->Name == InName)
                return Field;
    }
    for (UField* Field = Class->VfHash[iHash]; Field; Field = Field->HashNext)
        if (Field->Name == InName)
            return Field;
    return 0;
}
