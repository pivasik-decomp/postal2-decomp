class FPlane {
public:
    float X, Y, Z, W;
    __declspec(dllimport) FPlane(float InX, float InY, float InZ, float InW);
};
class FColor {
public:
    unsigned char B, G, R, A;
    FPlane __thiscall func_1045FFB0() const;
};
FPlane FColor::func_1045FFB0() const {
    return FPlane(R / 255.0f, G / 255.0f, B / 255.0f, A / 255.0f);
}
