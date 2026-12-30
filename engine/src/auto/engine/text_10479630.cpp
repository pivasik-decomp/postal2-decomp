struct FVector { float X, Y, Z; };
extern "C" void __stdcall func_10479630(FVector* a, float s, const FVector* b) {
    a->X += b->X * s;
    a->Y += b->Y * s;
    a->Z += b->Z * s;
}
