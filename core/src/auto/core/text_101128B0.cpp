struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    FArray();
};
FArray::FArray() {
    Data = 0; ArrayNum = 0; ArrayMax = 0;
}
