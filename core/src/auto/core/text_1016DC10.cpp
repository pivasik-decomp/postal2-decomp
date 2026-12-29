struct FItem {
    int pad0[15];
    int A;
    int B;
};
struct FAccum {
    int Pad0;
    int Count;
    int SumA;
    int SumB;
    void Add(const FItem& Item);
};
void FAccum::Add(const FItem& Item) {
    Count++;
    SumA += Item.A;
    SumB += Item.B;
}
