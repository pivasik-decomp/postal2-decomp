/* 1 function from 0x110129D0 to 0x11012A08, found by Ghidra. */
#include "common.h"

struct FPoint {
    int X, Y;
    FPoint() {}
    FPoint(int InX, int InY) : X(InX), Y(InY) {}
    FPoint operator-(const FPoint& P) const { return FPoint(X - P.X, Y - P.Y); }
};

struct FRect {
    FPoint Min, Max;
    FRect() {}
    FRect(const FPoint& InMin, const FPoint& InMax) : Min(InMin), Max(InMax) {}
    FRect func_110129D0(const FPoint& P) const;
};

FRect FRect::func_110129D0(const FPoint& P) const {
    return FRect(Min - P, Max - P);
}
