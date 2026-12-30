struct FVector { float X, Y, Z; };
class FPlane : public FVector {
public:
    float W;
    __declspec(dllimport) FPlane(float, float, float, float);
};
class FMatrix {
public:
    char pad[0x40];
    __declspec(dllimport) FPlane TransformFPlane(const FPlane&) const;
};
struct Obj {
    char pad[0x150];
    FMatrix Mat;
    FVector __thiscall func_1053B280(float X, float Y, float Z, float W) const;
};
FVector Obj::func_1053B280(float X, float Y, float Z, float W) const {
    return Mat.TransformFPlane(FPlane(X * W, Y * W, Z * W, W));
}
