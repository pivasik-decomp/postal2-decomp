struct Raw8 { int A, B; };
struct FInterpCurvePoint : public Raw8 {
    FInterpCurvePoint& operator=(const FInterpCurvePoint& Other);
};
FInterpCurvePoint& FInterpCurvePoint::operator=(const FInterpCurvePoint& Other) {
    Raw8::operator=(Other);
    return *this;
}
