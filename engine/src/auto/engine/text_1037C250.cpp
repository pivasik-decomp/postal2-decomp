// --- repacked from src/auto/engine/func_1037C7B0.c (0x1037C7B0) ---
extern int D_1094A5AC;
extern int func_10370800(void *);
extern void func_1037C7E0(int, int, int, void *, int);

void func_1037C7B0(int a0, int a1, void *a2)
{
    func_1037C7E0(a0, a1, D_1094A5AC, a2, func_10370800(a2));
}

// --- repacked from src/auto/engine/func_1037CC20.c (0x1037CC20) ---
typedef struct Vec3_CC20 {
    float x;
    float y;
    float z;
} Vec3_CC20;

extern void func_1037CB30(int a, int b, int c, int d, float e, const Vec3_CC20 *v);

void func_1037CC20(int a, int b, int c, int d, float e) {
    Vec3_CC20 v1;
    Vec3_CC20 v2;
    v1.x = 1.0f;
    v1.y = 0.0f;
    v1.z = 0.0f;
    v2.x = 1.0f;
    v2.y = 1.0f;
    v2.z = 0.0f;
    func_1037CB30(a, b, c, d, e, &v1);
    func_1037CB30(a, b, c, d, -e, &v2);
}
