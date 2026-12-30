struct FNode10458C00 {
    unsigned char pad[0x74];
    FNode10458C00* Next;
    FNode10458C00* __thiscall func_10458C00();
};
FNode10458C00* FNode10458C00::func_10458C00() {
    FNode10458C00* Cur = this;
    while (Cur->Next)
        Cur = Cur->Next;
    return Cur;
}
