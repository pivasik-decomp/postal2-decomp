// --- repacked from src/auto/engine/text_10595480.cpp (0x10595480) ---
class __declspec(dllimport) FVector {
public:
    float X, Y, Z;
    FVector();
};
struct Obj10595480 {
    FVector A, B, C, D;
    float f30;
    float f34;
    Obj10595480(FVector InA, FVector InB, FVector InC, float InF);
};
Obj10595480::Obj10595480(FVector InA, FVector InB, FVector InC, float InF) {
    A = InA;
    B = InB;
    C = InC;
    D.X = 0.0f; D.Y = 0.0f; D.Z = 0.0f;
    f30 = 0.0f;
    f34 = InF;
}
