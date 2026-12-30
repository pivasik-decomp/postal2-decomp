struct FVector {
    float X, Y, Z;
};
struct FPlaneOut {
    float X, Y, Z, W;
    FPlaneOut* func_103F7710(const FPlaneOut& Other);
};
class __declspec(dllimport) FPlane {
public:
    float X, Y, Z, W;
    FPlane operator*(float Scale) const;
};
struct S1054CC70 {
    int f00;
    FPlane P;
    float func_1054C6C0(FVector A, FVector B);
    FPlaneOut* func_1054CC70(FPlaneOut* Out, FVector A, FVector B);
};
FPlaneOut* S1054CC70::func_1054CC70(FPlaneOut* Out, FVector A, FVector B) {
    Out->func_103F7710(*(const FPlaneOut*)&(P * func_1054C6C0(A, B)));
    return Out;
}
