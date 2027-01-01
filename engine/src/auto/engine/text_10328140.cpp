// --- repacked from src/auto/engine/w70_8f80.cpp (0x10328F80) ---
extern "C" {
extern char D_10748068[];
extern char D_10748064[];
extern char D_1074805C[];
extern char D_10748058[];
extern char D_10748054[];
extern char D_10748050[];
extern char D_1074804C[];
int __cdecl func_10325080(int size, const char* tag);
}
struct Grid8F {
    int f00, f04, f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30;
    void func_10328F80(int n);
};
void Grid8F::func_10328F80(int n) {
    f04 = n;
    f14 = (n + 3) >> 2;
    f08 = f14 << 2;
    f18 = (func_10325080(f08 * 4 + 16, D_10748068) + 15) & ~15;
    f0c = (func_10325080(f08 * f08 * 4 + 16, D_10748064) + 15) & ~15;
    f10 = (func_10325080(f08 * f08 * 4 + 16, D_1074805C) + 15) & ~15;
    f24 = f0c;
    f28 = f10;
    f1c = func_10325080(((f14 * f14 + 15) & ~15) * 4, D_10748058);
    f20 = func_10325080(((f14 * f14 + 15) & ~15) * 4, D_10748054);
    f2c = func_10325080(((f14 + 15) & ~15) * 4, D_10748050);
    f30 = func_10325080(((f14 + 15) & ~15) * 4, D_1074804C);
}
