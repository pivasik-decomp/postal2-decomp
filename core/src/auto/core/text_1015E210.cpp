// --- repacked from src/auto/core/w254_func_1015E210.cpp (0x1015E210) ---
struct FVector {
    float X, Y, Z;
    FVector operator-() const { FVector R = {-X, -Y, -Z}; return R; }
    float operator|(const FVector& V) const { return Y * V.Y + X * V.X + Z * V.Z; }
};
struct FPlane : FVector { float W; };
struct FMatrix {
    FPlane XPlane, YPlane, ZPlane, WPlane;
    FMatrix();
    ~FMatrix();
};
extern "C" void __fastcall func_10113B70(FMatrix* self, int edx_unused);

struct FCoords {
    FVector Origin;
    FVector XAxis;
    FVector YAxis;
    FVector ZAxis;
    FMatrix Matrix() const;
};

FMatrix FCoords::Matrix() const {
    FMatrix M;
    M.XPlane.X = XAxis.X;
    M.XPlane.Y = YAxis.X;
    M.XPlane.Z = ZAxis.X;
    M.XPlane.W = 0.0f;

    M.YPlane.X = XAxis.Y;
    M.YPlane.Y = YAxis.Y;
    M.YPlane.Z = ZAxis.Y;
    M.YPlane.W = 0.0f;

    M.ZPlane.X = XAxis.Z;
    M.ZPlane.Y = YAxis.Z;
    M.ZPlane.Z = ZAxis.Z;
    M.ZPlane.W = 0.0f;

    M.WPlane.X = XAxis | (-Origin);
    M.WPlane.Y = YAxis | (-Origin);
    M.WPlane.Z = ZAxis | (-Origin);
    M.WPlane.W = 1.0f;
    return M;
}
