/* Engine Shard B Wave 2 - 100.0% match */
__declspec(dllimport) double __cdecl appSqrt(double);
struct FVector { float X, Y, Z; };
extern "C" float __cdecl func_10457340(const FVector* a, const FVector* b) {
    float dx = b->X - a->X;
    float dy = b->Y - a->Y;
    float dz = b->Z - a->Z;
    return (float)appSqrt((double)(dy * dy + dx * dx + dz * dz));
}
