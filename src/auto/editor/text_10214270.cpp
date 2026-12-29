extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct FVec { float x, y, z; };
extern "C" void __stdcall func_10214270(FVec* v) {
    float len = (float)sqrt(v->x * v->x + v->y * v->y + v->z * v->z);
    v->x /= len;
    v->y /= len;
    v->z /= len;
}
