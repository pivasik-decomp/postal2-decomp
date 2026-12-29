/* Engine Shard B Wave 2 - 100.0% match */
extern "C" double sqrt(double);
extern "C" const float D_106512C0;
struct FVector { float X, Y, Z; };
extern "C" float __stdcall func_10479D70(const FVector* v) {
    return (float)sqrt((double)((v->X * v->X + D_106512C0) + v->Y * v->Y + v->Z * v->Z));
}
