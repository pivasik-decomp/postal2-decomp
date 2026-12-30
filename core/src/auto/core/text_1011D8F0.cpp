struct FArray {
    FArray& operator=(const FArray& Other);
};
struct FInterpCurve : FArray {
    FInterpCurve& operator=(const FInterpCurve& Other);
};
FInterpCurve& FInterpCurve::operator=(const FInterpCurve& Other) {
    return static_cast<FInterpCurve&>(FArray::operator=(Other));
}
