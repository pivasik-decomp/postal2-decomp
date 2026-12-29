/* Batch 219 - 100.0% zero-alias match */
struct Obj { char pad[0x9C]; int ElemSize; char pad2[0x94]; unsigned char* Base; int Stride; };
extern "C" unsigned char* __fastcall func_10469350(Obj* self, int edx, int x, int y) {
    return self->Base + (x + y * self->Stride) * self->ElemSize;
}
