
class FArr105A6F40 {
public:
    __int64* Data;
    int ArrayNum;
    int ArrayMax;
    int __thiscall FindItem(const __int64& Item, int& Index) const;
};
int __thiscall FArr105A6F40::FindItem(const __int64& Item, int& Index) const {
    for (Index = 0; Index < ArrayNum; Index++) {
        if (Data[Index] == Item)
            return 1;
    }
    return 0;
}