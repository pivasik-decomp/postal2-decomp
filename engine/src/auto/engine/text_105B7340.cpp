// --- repacked from src/auto/engine/text_105B7940.cpp (0x105B7940) ---
extern "C" const float D_1067D8F8;
extern "C" const float D_1067D900;
class FVector {
public:
    float X, Y, Z;
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
};
class __declspec(dllimport) FCoords {
public:
    FVector Origin, XAxis, YAxis, ZAxis;
    FCoords(const FVector& InOrigin, const FVector& InX, const FVector& InY, const FVector& InZ);
    FCoords& operator/=(const FVector& V);
    FCoords Inverse() const;
};
struct Obj105B7940 {
    char p0[0xe0];
    FVector Pos;
    char pec[0x26c - 0xec];
    int bCenter;
    FVector Scale;
    char p27c[0x11b4 - 0x27c];
    int Width;
    int Height;
    char p11bc[0x11d4 - 0x11bc];
    FCoords Coords;
    FCoords InvCoords;
    void func_105B7940();
};
void Obj105B7940::func_105B7940() {
    Coords = FCoords(
        FVector(-Pos.X / Scale.X, -Pos.Y / Scale.Y, (Pos.Z * D_1067D900) / Scale.Z),
        FVector(Scale.X, 0.0f, 0.0f),
        FVector(0.0f, Scale.Y, 0.0f),
        FVector(0.0f, 0.0f, Scale.Z * D_1067D8F8)
    );
    if (bCenter) {
        Coords /= FVector((float)(Width / 2), (float)(Height / 2), 32767.0f);
    }
    InvCoords = Coords.Inverse();
}
