struct S10457410 {
    unsigned char* Data;
    int ArrayNum;
    int ArrayMax;
    int func_10457410(const unsigned char& Item, int& Index);
};
int S10457410::func_10457410(const unsigned char& Item, int& Index) {
    for (Index = 0; Index < ArrayNum; Index++) {
        if (Data[Index] == Item) {
            return 1;
        }
    }
    return 0;
}
