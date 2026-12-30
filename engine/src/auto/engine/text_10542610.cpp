
struct FEntry {
    char Pad[0x6E];
    unsigned char Count;
    char Pad2[0x90 - 0x6F];
};
struct FContainer {
    char Pad[0x58];
    FEntry* Entries;
};
struct FItem {
    int Pad0;
    int Pad1;
    int Count;
};
class FCollector {
public:
    FContainer* Container;
    int Pad0;
    int Num;
    int Total;
    int* IdxArr;
    int Pad1;
    FItem** ItemArr;
    int UseItemCount;
    void __thiscall func_10542610(int Idx, FItem* Item);
};
void FCollector::func_10542610(int Idx, FItem* Item) {
    IdxArr[Num] = Idx;
    ItemArr[Num] = Item;
    Num++;
    if (UseItemCount)
        Total += Item->Count - 2;
    else
        Total += Container->Entries[Idx].Count - 2;
}
