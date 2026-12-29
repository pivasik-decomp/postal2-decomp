/* Batch 217 - 100.0% zero-alias match */
struct Vec3 { float X, Y, Z; };
extern "C" Vec3* __fastcall func_1043EBF0(const Vec3* self, int edx, Vec3* Out, Vec3 V) {
    Out->X = self->X + V.X;
    Out->Y = self->Y + V.Y;
    Out->Z = self->Z + V.Z;
    return Out;
}
