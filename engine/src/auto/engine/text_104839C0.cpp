/* Engine Shard B Wave 3 - 100.0% match */
struct FVector { float X, Y, Z; };
extern "C" void __stdcall func_104839C0(FVector* out, const FVector* a, float s) {
    out->X = a->X * s;
    out->Y = a->Y * s;
    out->Z = a->Z * s;
}
