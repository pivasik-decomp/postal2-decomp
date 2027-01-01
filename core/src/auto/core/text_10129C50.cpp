// --- repacked from src/auto/core/w254_func_10129C50.cpp (0x10129C50) ---
struct FVector {
    float X, Y, Z;
};
struct FCoords {
    FVector Origin;
    FVector XAxis;
    FVector YAxis;
    FVector ZAxis;
};
extern "C" void __cdecl func_10129C50(const FCoords* C, const FVector* V, FVector* Out) {
    Out->X = V->X * C->XAxis.X + V->Y * C->YAxis.X + V->Z * C->ZAxis.X;
    Out->Y = V->X * C->XAxis.Y + V->Y * C->YAxis.Y + V->Z * C->ZAxis.Y;
    Out->Z = V->X * C->XAxis.Z + V->Y * C->YAxis.Z + V->Z * C->ZAxis.Z;
}
