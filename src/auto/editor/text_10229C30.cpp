struct FVec { float x, y, z; };
extern "C" {
    extern const float D_102C0E90;
    extern const float D_102C0E44;
}
extern "C" int __cdecl func_10229C30(const FVec* a, const FVec* b) {
    float dx = a->x - b->x;
    if (dx > D_102C0E90 && dx < D_102C0E44) {
        float dy = a->y - b->y;
        if (dy > D_102C0E90 && dy < D_102C0E44) {
            float dz = a->z - b->z;
            if (dz > D_102C0E90 && dz < D_102C0E44)
                return 1;
        }
    }
    return 0;
}
