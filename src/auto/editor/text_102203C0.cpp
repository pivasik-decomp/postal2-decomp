struct TSub {
    int f0, f4, f8, fc;
    TSub(int a);
};
TSub::TSub(int a) : f0(a), f4(a), f8(0), fc(0) {}
