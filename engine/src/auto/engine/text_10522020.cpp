class __declspec(dllimport) FVector {
public:
    float X, Y, Z;
    FVector() {}
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
    FVector operator-(const FVector& V) const {
        return FVector(X - V.X, Y - V.Y, Z - V.Z);
    }
    FVector SafeNormal() const;
};
struct Base10522020 {
    char pad0[0x2a0];
    FVector Loc;
    int func_1046B4A0(FVector V, int Arg);
};
struct S10522020 {
    char pad0[0x3c];
    unsigned char Mode;
    char pad1[0xe0 - 0x3d];
    FVector Loc;
    char pad2[0x268 - 0xec];
    Base10522020* Base;
    void func_1046ABD0(FVector V, int Arg);
    void func_10522020(FVector V, int Arg);
};
void S10522020::func_10522020(FVector V, int Arg) {
    if (Base) {
        FVector Dir = (Base->Loc - Loc).SafeNormal();
        if (Mode == 1) {
            V.Z = 0.0f;
            Dir.Z = 0.0f;
        }
        if (Base->func_1046B4A0(V, Arg))
            return;
    }
    func_1046ABD0(V, Arg);
}
