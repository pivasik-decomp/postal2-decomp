struct FArray {
    int* Data;
    int& At(int i);
};
int& FArray::At(int i) {
    return Data[i];
}
