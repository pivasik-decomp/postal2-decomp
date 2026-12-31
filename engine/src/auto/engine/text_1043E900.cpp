
struct __declspec(dllimport) FPlane {
    float x, y, z, w;
    FPlane(float X, float Y, float Z, float W);
};
struct FColor {
    unsigned char R, G, B, A;
    FPlane Plane() const;
};
FPlane FColor::Plane() const {
    return FPlane(B / 255.f, G / 255.f, R / 255.f, A / 255.f);
}
