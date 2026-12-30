struct S104E9C20 {
    int* Data; int ArrayNum; int ArrayMax;
    int func_104E9C20(const int& Item);
};
int S104E9C20::func_104E9C20(const int& Item) {
    for (int i = 0; i < ArrayNum; i++) {
        if (Data[i] == Item) {
            return i;
        }
    }
    return -1;
}
