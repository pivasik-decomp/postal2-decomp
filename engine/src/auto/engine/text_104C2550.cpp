struct FNode { unsigned char pad[0x2C]; FNode* Next; };
struct FObj104C2550 {
    int pad0;
    FNode* Cur;
    void __thiscall func_104C6660();
    void __thiscall func_104C2550();
};
void FObj104C2550::func_104C2550() {
    Cur = Cur->Next;
    func_104C6660();
}
