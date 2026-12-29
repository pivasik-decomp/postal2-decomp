
struct FInner {
    unsigned char data[12];
    FInner& __thiscall func_1011C590(const FInner& Other);
};
struct FVec4 {
    float x, y, z, w;
};
struct FOuter {
    int f0, f1, f2, f3, f4, f5, f6, f7, f8;
    FVec4 v;
    FInner inner;
    FOuter& __thiscall Assign(const FOuter& Other) {
        f0 = Other.f0;
        f1 = Other.f1;
        f2 = Other.f2;
        f3 = Other.f3;
        f4 = Other.f4;
        f5 = Other.f5;
        f6 = Other.f6;
        f7 = Other.f7;
        f8 = Other.f8;
        v = Other.v;
        inner.func_1011C590(Other.inner);
        return *this;
    }
};
FOuter& (FOuter::*p_1011DB20)(const FOuter&) = &FOuter::Assign;
