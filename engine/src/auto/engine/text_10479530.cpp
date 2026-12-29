/* Engine Shard B Wave 3 - 100.0% match */
struct FVector { float X, Y, Z; };
extern "C" void __stdcall func_10479530(FVector* out, const FVector* a, const FVector* b) {
    out->X = b->Z * a->Y - a->Z * b->Y;
    out->Y = a->Z * b->X - b->Z * a->X;
    out->Z = a->X * b->Y - b->X * a->Y;
}
