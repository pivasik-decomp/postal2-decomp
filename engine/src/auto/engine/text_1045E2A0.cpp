/* Batch 217 - 100.0% zero-alias match */
struct Inner { char pad[0x3FC]; int Flag; int pad400; int State; };
struct Outer { char pad[0x30]; Inner* Obj; };
extern "C" int __fastcall func_1045E2A0(Outer* self, int edx) {
    Inner* o = self->Obj;
    if (o) {
        int s = o->State;
        if (s == 5 || s == 7 || s == 8 || s == 30 || (s == 16 && o->Flag))
            return 1;
    }
    return 0;
}
