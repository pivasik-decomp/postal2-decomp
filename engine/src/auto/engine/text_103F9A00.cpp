/* Batch 218 - 100.0% zero-alias match */
struct Vec3 { float X, Y, Z; };
extern "C" Vec3* __fastcall func_103F9A00(Vec3* self, int edx, float x, float y, float z) {
    self->X = x;
    self->Y = y;
    self->Z = z;
    return self;
}
