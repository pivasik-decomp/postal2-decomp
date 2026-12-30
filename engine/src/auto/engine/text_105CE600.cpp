struct FInner105CE600 { char pad0[0x3a]; unsigned char Val; };
class FObj105CE600 {
public:
    char pad0[0x0c];
    FInner105CE600* Inner;
    int __thiscall GetVal() const;
};
int __thiscall FObj105CE600::GetVal() const {
    return Inner->Val;
}
