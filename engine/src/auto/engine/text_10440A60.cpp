/* Batch 215 - 100.0% zero-alias match */
struct Vec3 { float X, Y, Z; };
extern "C" Vec3* __fastcall func_10440A60(Vec3* self, int edx, Vec3* Out, float Scale) {
    self->X *= Scale;
    self->Y *= Scale;
    self->Z *= Scale;
    Vec3 r = *self;
    *Out = r;
    return Out;
}
