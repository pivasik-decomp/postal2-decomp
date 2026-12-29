/* 1 function from 0x1101ADC0 to 0x1101ADF4, found by Ghidra. */
#include "common.h"

struct FPoint {
    int X, Y;
    FPoint() {}
    FPoint(int InX, int InY) : X(InX), Y(InY) {}
    FPoint operator+(const FPoint& P) const { return FPoint(X + P.X, Y + P.Y); }
    FPoint operator-(const FPoint& P) const { return FPoint(X - P.X, Y - P.Y); }
};

struct FRect {
    FPoint Min, Max;
    FRect() {}
    FRect(const FPoint& InMin, const FPoint& InMax) : Min(InMin), Max(InMax) {}
    FRect func_1101ADC0(FPoint P) const;
};

FRect FRect::func_1101ADC0(FPoint P) const {
    return FRect(Min + P, Max - P);
}
