// --- repacked from Worker 6 w92 Batch 36 (0x1022FD80) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C0F04[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class __declspec(dllimport) FVector {
public:
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector GridSnap(const FVector& Grid);
    FVector operator-(const FVector& V) const { return FVector(X - V.X, Y - V.Y, Z - V.Z); }
    FVector operator+(const FVector& V) const { return FVector(X + V.X, Y + V.Y, Z + V.Z); }
};
struct FConstraints {
    int Pad;
    int GridEnabled;
    int Pad2;
    FVector GridSize;
    void Snap(FVector& V, FVector GridBase);
};

void FConstraints::Snap(FVector& V, FVector GridBase) {
    try {
        if (GridEnabled & 1) {
            V = (V - GridBase).GridSnap(GridSize) + GridBase;
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C0F04);
        throw;
    }
}
