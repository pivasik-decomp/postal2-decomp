/* Batch 215 - 100.0% zero-alias match */
struct Inner { char pad[0x404]; int State; };
struct Outer { char pad[0x30]; Inner* Obj; };
extern "C" int __fastcall func_1045E190(Outer* self, int edx) {
    if (self->Obj) {
        int s = self->Obj->State;
        if (s == 13 || s == 14 || s == 15 ||
            s == 1 || s == 2 || s == 3 || s == 4 ||
            s == 5 || s == 6 || s == 7 || s == 8)
            return 1;
    }
    return 0;
}
