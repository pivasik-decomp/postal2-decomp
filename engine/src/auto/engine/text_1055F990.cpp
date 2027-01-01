/* 1055F990 */
// --- repacked from Worker 3 Wave 9 (0x1055FA60) ---
class FStringFA60 {
public:
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) int operator==(const FStringFA60& Other) const;
};
struct StrArrFA60 {
    FStringFA60* Data;
    int ArrayNum;
    int ArrayMax;
    int FindItem(const FStringFA60& Item, int& Index) const;
};
int StrArrFA60::FindItem(const FStringFA60& Item, int& Index) const {
    for (Index = 0; Index < ArrayNum; Index++) {
        if (Data[Index] == Item) return 1;
    }
    return 0;
}
