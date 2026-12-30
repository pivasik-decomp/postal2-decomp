struct FArr {
    void* Data;
    int ArrayNum;
};
struct FIter {
    int pad0;
    FArr* Arr;
    int Index;
    operator int() const;
};
FIter::operator int() const {
    return Index < Arr->ArrayNum;
}
