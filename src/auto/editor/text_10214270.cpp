extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct FVector { float X, Y, Z; };
extern "C" void __stdcall func_10214270(FVector* V) {
    float Len = (float)sqrt(V->X * V->X + V->Y * V->Y + V->Z * V->Z);
    V->X /= Len;
    V->Y /= Len;
    V->Z /= Len;
}
