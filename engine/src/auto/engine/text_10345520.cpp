// --- repacked from src/auto/engine/w88_5f60.cpp (0x10345F60) ---
struct Vec3 {
    float x, y, z;
};
extern "C" void func_10345F60(const Vec3* a, const Vec3* b, Vec3* out) {
    out->x = a->y * b->z - a->z * b->y;
    out->y = a->z * b->x - a->x * b->z;
    out->z = a->x * b->y - a->y * b->x;
}

// --- repacked from src/auto/engine/w79_5fa0.cpp (0x10345FA0) ---
extern "C" void __cdecl func_10345FA0(float* out, float s, const float* v) {
    float z = s * v[2];
    float y = s * v[1];
    float x = s * v[0];
    out[0] = x; out[1] = y; out[2] = z;
}
