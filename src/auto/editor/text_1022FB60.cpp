// --- repacked from Worker 6 w92 Batch 36 (0x1022FB60) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C0E38[];
extern "C" char D_102C0F7C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class __declspec(dllimport) FVector {
public:
    float X, Y, Z;
    FVector();
};
class __declspec(dllimport) UModel {
public:
    float FindNearestVertex(const FVector& SourcePoint, FVector& DestPoint, float MinRadius, int& pVertex) const;
};
struct ABrush {
    char Pad[0x8c];
    UModel* Brush;
};
struct FConstraints {
    virtual void V00();
    virtual void V04(int GridEnabled);
    virtual void V08(FVector& V, FVector GridBase);
    unsigned int Flags;
    float SnapDist;
    int Snap(ABrush* Brush, FVector& V, FVector GridBase, int pVertex);
};

int FConstraints::Snap(ABrush* Brush, FVector& V, FVector GridBase, int pVertex) {
    try {
        int Result = 0;
        V04(pVertex);
        if (Brush && (Flags & 2)) {
            FVector Best;
            if (Brush->Brush->FindNearestVertex(V, Best, SnapDist, pVertex) >= 0.0f) {
                V = Best;
                Result = 1;
            }
        }
        if (!Result)
            V08(V, GridBase);
        return Result;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C0F7C);
        throw;
    }
}
