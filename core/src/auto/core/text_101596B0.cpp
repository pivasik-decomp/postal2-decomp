struct FArchive {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4();
    virtual void CountBytes(unsigned int InNum, unsigned int InMax);
};
struct ElemX { char Pad[28]; };
struct TArrayX {
    ElemX* Data; int ArrayNum; int ArrayMax;
    void __thiscall CountBytes(FArchive& Ar) const;
};
void __thiscall TArrayX::CountBytes(FArchive& Ar) const {
    Ar.CountBytes(ArrayNum * 28, ArrayMax * 28);
}
