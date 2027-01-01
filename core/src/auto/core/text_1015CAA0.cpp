// --- repacked from src/auto/core/w254_func_1015CB10.cpp (0x1015CB10) ---
typedef unsigned short TCHAR;
typedef int INT;

extern "C" TCHAR D_101A0014[];
extern "C" TCHAR D_101A7664[];
extern "C" void __cdecl func_101662E0(const TCHAR* Fmt, ...);

struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
};

struct FBox {
    FVector Min;
    FVector Max;
    unsigned char IsValid;
    FBox& __thiscall operator+=(const FVector& Other);
    FBox(const FVector* Points, INT Count);
};

FBox::FBox(const FVector* Points, INT Count)
    : Min(0.f, 0.f, 0.f), Max(0.f, 0.f, 0.f), IsValid(0)
{
    try {
        for (INT i = 0; i < Count; i++)
            *this += Points[i];
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        func_101662E0(D_101A0014, D_101A7664);
        throw;
    }
}
