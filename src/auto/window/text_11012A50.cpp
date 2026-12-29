#include "common.h"
struct FPoint {
    int X, Y;
    FPoint() {}
    FPoint(int InX, int InY) : X(InX), Y(InY) {}
    FPoint operator+(const FPoint& P) const { return FPoint(X + P.X, Y + P.Y); }
};
struct FRect {
    FPoint Min, Max;
    FRect() {}
    FRect(const FPoint& InMin, const FPoint& InMax) : Min(InMin), Max(InMax) {}
    FRect func_11012A50(const FRect& R) const;
};
FRect FRect::func_11012A50(const FRect& R) const {
    return FRect(FPoint(Min.X + R.Min.X, Min.Y + R.Min.Y), FPoint(Max.X + R.Max.X, Max.Y + R.Max.Y));
}
