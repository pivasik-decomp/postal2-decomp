struct FInner105BB340 { char pad0[0x18]; int Count; };
class FObj105BB340 {
public:
    int pad0;
    FInner105BB340* Inner;
    int __thiscall GetDouble() const;
};
int __thiscall FObj105BB340::GetDouble() const {
    return Inner->Count * 2;
}
