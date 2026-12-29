struct FArray {
    void* Data;
    int ArrayNum;
    int IsValidIndex(int i) const;
};
int FArray::IsValidIndex(int i) const { return i >= 0 && i < ArrayNum; }
