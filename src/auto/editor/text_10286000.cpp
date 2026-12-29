
class __declspec(dllimport) FName {
public:
    int Index;
    int operator==(const FName& Other) const;
};
struct FNameArray {
    FName* Data;
    int ArrayNum;
    int ArrayMax;
    int FindItem(const FName& Item, int& Index) const;
};
int FNameArray::FindItem(const FName& Item, int& Index) const {
    for (Index = 0; Index < ArrayNum; Index++) {
        if (Data[Index] == Item)
            return 1;
    }
    return 0;
}
