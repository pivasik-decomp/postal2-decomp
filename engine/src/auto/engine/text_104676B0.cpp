
struct FState {
    char Pad00[0x28];
    int Count;
    int Pad2C;
    int Val;
    void __thiscall SetVal_104676B0(int NewVal);
};
void __thiscall FState::SetVal_104676B0(int NewVal) {
    if (Val == NewVal) {
        Val = NewVal;
        return;
    }
    Val = NewVal;
    Count++;
}
