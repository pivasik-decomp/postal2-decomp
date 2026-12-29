struct FArchive {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void CountBytes(unsigned int InNum, unsigned int InMax);
};
struct Elem12 { int A, B, C; };
struct TArray12 {
    Elem12* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall CountBytes(FArchive& Ar) const;
};
void __thiscall TArray12::CountBytes(FArchive& Ar) const {
    Ar.CountBytes(ArrayNum * 12, ArrayMax * 12);
}
