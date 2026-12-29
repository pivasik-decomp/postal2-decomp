
class FPlane {
public:
    float X, Y, Z, W;
    FPlane(float InX, float InY, float InZ, float InW) : X(InX), Y(InY), Z(InZ), W(InW) {}
    FPlane(const FPlane& o) : X(o.X), Y(o.Y), Z(o.Z), W(o.W) {}
};
struct __declspec(dllimport) FMatrix {
    float M[4][4];
    FMatrix(FPlane InX, FPlane InY, FPlane InZ, FPlane InW);
    ~FMatrix() {}
};
struct FTranslationMatrix : public FMatrix {
    FTranslationMatrix(float x, float y, float z);
};
FTranslationMatrix::FTranslationMatrix(float x, float y, float z)
    : FMatrix(
        FPlane(1.0f, 0.0f, 0.0f, 0.0f),
        FPlane(0.0f, 1.0f, 0.0f, 0.0f),
        FPlane(0.0f, 0.0f, 1.0f, 0.0f),
        FPlane(x, y, z, 1.0f)
    )
{}
