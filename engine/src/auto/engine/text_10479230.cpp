extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
struct FVector { float X, Y, Z; };
struct FQuat { float X, Y, Z, W; };
extern "C" void __stdcall func_10479230(FQuat* Out, const FVector* Axis, float Angle) {
    float HalfAngle = Angle * 0.5f;
    float s = (float)sin(HalfAngle);
    float c = (float)cos(HalfAngle);
    Out->X = c;
    Out->Y = Axis->X * s;
    Out->Z = Axis->Y * s;
    Out->W = Axis->Z * s;
}
