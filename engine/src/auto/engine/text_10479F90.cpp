/* Engine Shard B Wave 3 - 100.0% match */
struct FVector { float X, Y, Z; };
extern "C" void __stdcall func_10479F90(FVector* out, const FVector* a, const FVector* b) {
    out->X = a->X - b->X;
    out->Y = a->Y - b->Y;
    out->Z = a->Z - b->Z;
}
