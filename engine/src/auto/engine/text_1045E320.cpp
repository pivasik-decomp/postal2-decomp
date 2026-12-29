/* Batch 218 - 100.0% zero-alias match */
struct Inner { char pad[0x404]; int State; };
struct Outer { char pad[0x30]; Inner* Obj; };
extern "C" int __fastcall func_1045E320(Outer* self, int edx) {
    if (self->Obj) {
        int s = self->Obj->State;
        if (s == 13 || s == 14 || s == 15) return 1;
    }
    return 0;
}
