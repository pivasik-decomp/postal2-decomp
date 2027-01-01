// --- repacked from Wave 203 (0x101237B0) ---
struct FVector { float X, Y, Z; FVector() {} FVector(float x, float y, float z) : X(x), Y(y), Z(z) {} };
struct FRotator { int Pitch, Yaw, Roll; };
struct FCoords {
    FVector Origin, XAxis, YAxis, ZAxis;
    FCoords() {}
    FCoords(FVector o, FVector x, FVector y, FVector z) : Origin(o), XAxis(x), YAxis(y), ZAxis(z) {}
    FCoords& __thiscall func_101235A0(const FCoords&);
    FCoords& __thiscall func_101237B0(const FRotator& R);
};
extern "C" float D_101F981C[16384];
static inline float SinTab(int i) { return D_101F981C[(i >> 2) & 0x3FFF]; }
static inline float CosTab(int i) { return D_101F981C[((i + 16384) >> 2) & 0x3FFF]; }
FCoords& FCoords::func_101237B0(const FRotator& R) {
    func_101235A0(FCoords(FVector(0.f,0.f,0.f), FVector(CosTab(R.Yaw), SinTab(R.Yaw), 0.f), FVector(-SinTab(R.Yaw), CosTab(R.Yaw), 0.f), FVector(0.f,0.f,1.f)));
    func_101235A0(FCoords(FVector(0.f,0.f,0.f), FVector(CosTab(R.Pitch), 0.f, SinTab(R.Pitch)), FVector(0.f,1.f,0.f), FVector(-SinTab(R.Pitch), 0.f, CosTab(R.Pitch))));
    func_101235A0(FCoords(FVector(0.f,0.f,0.f), FVector(1.f,0.f,0.f), FVector(0.f, CosTab(R.Roll), -SinTab(R.Roll)), FVector(0.f, SinTab(R.Roll), CosTab(R.Roll))));
    return *this;
}
