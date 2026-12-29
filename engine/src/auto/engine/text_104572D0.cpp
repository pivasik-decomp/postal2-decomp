/* Engine Shard B Wave 2 - 100.0% match */
extern "C" const float D_106512D0;
extern "C" const float D_106512D4;
extern "C" const float D_106512EC;
struct FColor { unsigned char R, G, B, A; };
extern "C" float __fastcall func_104572D0(const FColor* self, int edx) {
    float g = (float)self->G * D_106512D4;
    float b = (float)self->B * D_106512D0;
    return (b + g + (float)self->R) / D_106512EC;
}
