// --- repacked from src/auto/engine/text_10593190.cpp (0x10593190) ---
class FVector { public: float X, Y, Z; };
class __declspec(dllimport) FPlane : public FVector {
public:
    float W;
    float PlaneDot(const FVector& P) const;
};
int __cdecl func_10593190(FPlane Plane, FVector* Verts) {
    int Side = 0;
    for (int i = 0; i < 3; i++) {
        float d = Plane.PlaneDot(Verts[i]);
        if (d < -0.001f) {
            if (Side == 1)
                Side = 3;
            else if (Side != 3)
                Side = 2;
        } else if (d >= 0.001f) {
            if (Side == 2)
                Side = 3;
            else if (Side != 3)
                Side = 1;
        }
    }
    return Side;
}
