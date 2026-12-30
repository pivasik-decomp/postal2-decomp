struct S10547F20 {
    int* p00;
    int* p04;
    int w;
    int h;
    int v10;
    int v14;
    int data[1];
    S10547F20* func_10547F20(int a, int b, int c);
};
S10547F20* S10547F20::func_10547F20(int a, int b, int c) {
    w = a;
    h = b;
    v10 = c;
    v14 = 0;
    p00 = data;
    p04 = p00 + a * b;
    return this;
}
