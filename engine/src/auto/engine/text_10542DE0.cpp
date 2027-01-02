/* 2 functions from 0x10542DE0 to 0x10543076, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 90 (0x10542DE0) ---
namespace w90_10542DE0 {
typedef wchar_t TCHAR;
typedef unsigned char BYTE;
typedef unsigned int DWORD;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
__declspec(dllimport) double __cdecl appSqrt(double Value);
struct FPlane {
    float X, Y, Z, W;
    __declspec(dllimport) FPlane(float InX, float InY, float InZ, float InW);
    __declspec(dllimport) FPlane operator*(float Scale) const;
};
struct FColor {
    BYTE B, G, R, A;
    FColor(const FPlane& P);
    FColor(BYTE InB, BYTE InG, BYTE InR, BYTE InA) : B(InB), G(InG), R(InR), A(InA) {}
};
struct Obj {
    int p0, p1, p2;
    int Size;
    void g09(int Mip, DWORD* Data, int Pitch, int Format, int bForce);
};
void Obj::g09(int Mip, DWORD* Data, int Pitch, int Format, int bForce) {
    try {
        if (Format != 5) appFailAssert("f", "f", 0x1ba);
        if (Pitch != Size * 4) appFailAssert("p", "f", 0x1bb);
        if (Mip != 0) appFailAssert("m", "f", 0x1bc);
        DWORD* P = Data;
        float Half = (Size - 1) * 0.5f;
        float Radius = (Size - 2) - Half;
        for (int y = 0; y < Size; y++) {
            for (int x = 0; x < Size; x++) {
                float dx = x - Half;
                float dy = y - Half;
                float dist = (float)appSqrt(dy * dy + dx * dx);
                if (dist < Radius) {
                    *(FColor*)P++ = FColor(FPlane(0.5f, 0.5f, 0.5f, 1.0f) * (1.0f - dist / Radius));
                } else {
                    *(FColor*)P++ = FColor(0, 0, 0, 0);
                }
            }
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"g09");
        throw;
    }
}
}
