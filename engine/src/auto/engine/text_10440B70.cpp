/* Batch 215 - 100.0% zero-alias match */
struct Vec3 { float X, Y, Z; };
extern "C" Vec3* __fastcall func_10440B70(Vec3* self, int edx, Vec3* Out, Vec3 V) {
    self->X += V.X;
    self->Y += V.Y;
    self->Z += V.Z;
    Vec3 r = *self;
    *Out = r;
    return Out;
}
