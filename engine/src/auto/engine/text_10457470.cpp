struct S10457470 {
    unsigned char* Data; int ArrayNum; int ArrayMax;
    int func_10457470(const unsigned char& Item);
};
int S10457470::func_10457470(const unsigned char& Item) {
    for (int i = 0; i < ArrayNum; i++) {
        if (Data[i] == Item) return i;
    }
    return -1;
}
