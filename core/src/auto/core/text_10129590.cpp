// --- repacked from src/auto/core/w254_func_10129BB0.cpp (0x10129BB0) ---
struct FVector {
    float X, Y, Z;
};
struct FCoords {
    FVector Origin;
    FVector XAxis;
    FVector YAxis;
    FVector ZAxis;
};
extern "C" void __cdecl func_10129BB0(const FCoords* C, const FVector* V, FVector* Out) {
    float TempX = V->X - C->Origin.X;
    float TempY = V->Y - C->Origin.Y;
    float TempZ = V->Z - C->Origin.Z;
    Out->X = TempX * C->XAxis.X + TempY * C->YAxis.X + TempZ * C->ZAxis.X;
    Out->Y = TempX * C->XAxis.Y + TempY * C->YAxis.Y + TempZ * C->ZAxis.Y;
    Out->Z = TempX * C->XAxis.Z + TempY * C->YAxis.Z + TempZ * C->ZAxis.Z;
}
