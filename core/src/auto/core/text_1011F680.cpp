typedef int INT;
struct FInterpCurvePoint {
    float InVal, OutVal;
    INT operator==(const FInterpCurvePoint& Other);
};
INT FInterpCurvePoint::operator==(const FInterpCurvePoint& Other) {
    return InVal == Other.InVal && OutVal == Other.OutVal;
}
