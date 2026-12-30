struct Range16 {
    int A, B, C, D;
    Range16(int V);
};
Range16::Range16(int V) {
    A = V;
    B = V;
    C = 0;
    D = 0;
}
