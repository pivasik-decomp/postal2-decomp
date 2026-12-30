struct FInner105CE570 { char pad0[0x39]; unsigned char Val; };
class FObj105CE570 {
public:
    char pad0[0x0c];
    FInner105CE570* Inner;
    int __thiscall GetVal() const;
};
int __thiscall FObj105CE570::GetVal() const {
    return Inner->Val;
}
