// --- repacked from src/auto/engine/text_105B7260.cpp (0x105B7260) ---
template<class T> inline T Min(const T A, const T B) { return (A <= B) ? A : B; }
template<class T> inline T Max(const T A, const T B) { return (A >= B) ? A : B; }
struct Sub105B7260 {
    char pad0[0x14];
    int AddVal;
    int pad18;
    int MinVal;
    int MaxVal;
};
struct Item105B7260 {
    char pad0[0x08];
    Sub105B7260* Sub;
};
struct Obj105B7260 {
    int pad0;
    Item105B7260** Data;
    int Num;
    int pad0c[2];
    int MinVal;
    int MaxVal;
    int Total;
    void func_105B7260(Item105B7260* Item);
};
void Obj105B7260::func_105B7260(Item105B7260* Item) {
    Data[Num++] = Item;
    MinVal = Min(MinVal, Item->Sub->MinVal);
    MaxVal = Max(MaxVal, Item->Sub->MaxVal);
    Total += Item->Sub->AddVal;
}
