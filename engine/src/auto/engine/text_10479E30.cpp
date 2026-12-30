extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct FVector { float X, Y, Z; };
struct Obj {
    float __thiscall func_10479E30(FVector& V);
};
float Obj::func_10479E30(FVector& V) {
    float Sq = 0.f;
    Sq += V.X * V.X;
    Sq += V.Y * V.Y;
    Sq += V.Z * V.Z;
    float Len;
    if (Sq > 0.f) {
        Len = (float)sqrt(Sq);
        float Scale = 1.f / Len;
        V.X *= Scale;
        V.Y *= Scale;
        V.Z *= Scale;
    } else {
        Len = 0.f;
        V.X = 1.f;
        V.Y = 0.f;
        V.Z = 0.f;
    }
    return Len;
}
