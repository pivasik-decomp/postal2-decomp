/* Engine Shard B Wave 3 - 100.0% match */
struct FVector { float X, Y, Z; };
extern "C" void __stdcall func_10473940(FVector* v, float s, const FVector* d) {
    v->X += d->X * s;
    v->Y += d->Y * s;
    v->Z += d->Z * s;
}
