/* Engine Shard B Wave 2 - 100.0% match */
class FVector {
public:
    float X, Y, Z;
    FVector() {}
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
    __declspec(dllimport) FVector SafeNormal() const;
};
struct Sub {
    char pad[0x2a0];
    FVector loc;
    int func_1046B4A0(FVector v, int arg);
};
struct Self {
    char pad[0x3c];
    unsigned char mode;
    char pad2[0xe0 - 0x3d];
    FVector loc;
    char pad3[0x268 - 0xec];
    Sub* sub;
    int func_1046ABD0(FVector v, int arg);
    void func_10522020(FVector v, int arg);
};
void Self::func_10522020(FVector v, int arg) {
    if (this->sub) {
        FVector diff(this->sub->loc.X - this->loc.X, this->sub->loc.Y - this->loc.Y, this->sub->loc.Z - this->loc.Z);
        FVector n = diff.SafeNormal();
        if (this->mode == 1) {
            v.Z = 0.0f;
            n.Z = 0.0f;
        }
        if (this->sub->func_1046B4A0(v, arg))
            return;
    }
    this->func_1046ABD0(v, arg);
}
