struct FVector {
    float X, Y, Z;
};

struct S10530D40 {
    char pad[0x1bc];
    float f1bc;
    float f1c0;
};

extern "C" FVector __stdcall func_10530D40(const S10530D40* p) {
    FVector out;
    out.X = p->f1bc;
    out.Y = p->f1bc;
    out.Z = p->f1c0;
    return out;
}
