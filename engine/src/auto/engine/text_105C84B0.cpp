/* 5 functions from 0x105C84B0 to 0x105C8B83, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 79 (0x105C84B0) ---
namespace w79_105C84B0 {
typedef wchar_t TCHAR;
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FVector {
    float X, Y, Z;
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
    FVector operator+(const FVector& V) const {
        return FVector(X + V.X, Y + V.Y, Z + V.Z);
    }
};
struct FBox {
    FVector Min, Max;
    unsigned char IsValid;
    __declspec(dllimport) FBox(int);
    __declspec(dllimport) FBox& operator+=(const FVector& Other);
};
struct Obj {
    char pad[0x270];
    float X270, Y274;
};
extern FVector GVec;
extern Obj* GPtr;

struct Viewer {
    FBox GetBox() {
        try {
            FBox B(1);
            B += GVec;
            if (GPtr) {
                B += GVec + FVector(GPtr->X270, GPtr->Y274, 128.0f);
            }
            return B;
        } catch(TCHAR* Err) {
            throw Err;
        } catch(...) {
            appUnwindf(L"%s", L"Viewer::GetBox");
            throw;
        }
    }
};
FBox call_it(Viewer* v) { return v->GetBox(); }
} // namespace w79_105C84B0

// --- repacked from Worker 4 tcc Wave 79 (0x105C86B0) ---
namespace w79_105C86B0 {
typedef wchar_t TCHAR;
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FVector {
    float X, Y, Z;
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
    FVector operator+(const FVector& V) const {
        return FVector(X + V.X, Y + V.Y, Z + V.Z);
    }
};
struct FBox {
    FVector Min, Max;
    unsigned char IsValid;
    __declspec(dllimport) FBox(int);
    __declspec(dllimport) FBox& operator+=(const FVector& Other);
};
struct Obj {
    char pad[0x270];
    float X270, Y274;
};
extern FVector GVec;
extern Obj* GPtr;

struct Viewer {
    FBox GetBox() {
        try {
            FBox B(1);
            B += GVec;
            if (GPtr) {
                B += GVec + FVector(GPtr->X270, GPtr->Y274, 128.0f);
            }
            return B;
        } catch(TCHAR* Err) {
            throw Err;
        } catch(...) {
            appUnwindf(L"%s", L"Viewer::GetBox");
            throw;
        }
    }
};
FBox call_it(Viewer* v) { return v->GetBox(); }
} // namespace w79_105C86B0
