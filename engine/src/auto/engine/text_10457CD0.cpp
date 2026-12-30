struct Sub10457CD0 { float func_1049AF90(); };
struct S10457CD0 {
    char pad0[0x28]; Sub10457CD0 sub; char pad1[0x2c]; float Cached;
    float func_10457CD0();
};
float S10457CD0::func_10457CD0() {
    if (Cached < 0.0f) {
        Cached = sub.func_1049AF90();
    }
    return Cached;
}
