extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct FVec2 { float x, y; };
extern "C" void __stdcall func_102141E0(FVec2* v) {
    float len = (float)sqrt(v->x * v->x + v->y * v->y);
    v->x /= len;
    v->y /= len;
}
