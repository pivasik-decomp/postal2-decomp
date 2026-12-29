/* Batch 218 - 100.0% zero-alias match */
struct Vec3 { float X, Y, Z; };
extern "C" Vec3* __fastcall func_103F9A30(Vec3* self, int edx, int x, int y, int z) {
    self->X = (float)x;
    self->Y = (float)y;
    self->Z = (float)z;
    return self;
}
