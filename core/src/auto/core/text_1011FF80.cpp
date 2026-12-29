struct FVector { float X, Y, Z; };
extern "C" void __cdecl func_1011FF80(FVector* Out, float Scale, const FVector* V) {
    Out->X = V->X * Scale;
    Out->Y = V->Y * Scale;
    Out->Z = V->Z * Scale;
}
