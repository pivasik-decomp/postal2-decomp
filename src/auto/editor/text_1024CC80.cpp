struct S {
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20;
    float f24;
    int f28, f2c;
    S(float a, int b);
};
S::S(float a, int b)
    : f0(b), f4(0), f8(0), fc(0), f10(0), f14(0), f18(0), f1c(0), f20(0),
      f24(a), f28(-1), f2c(0) {}
