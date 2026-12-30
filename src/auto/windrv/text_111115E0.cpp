struct Arr4 {
    int* Data;
    int& At(int i);
};
int& Arr4::At(int i) {
    return Data[i];
}
