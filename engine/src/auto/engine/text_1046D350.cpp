struct S1046D350 {
    char pad[0x34]; int f34, f38; unsigned int f3c; int f40;
    int func_1046D350(int a, int b, unsigned int c, int d);
};
int S1046D350::func_1046D350(int a, int b, unsigned int c, int d) {
    return f34 >= a && f38 >= b && (f3c & c) == f3c && f40 <= d;
}
