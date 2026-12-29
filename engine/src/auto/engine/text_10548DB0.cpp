/* Batch 216 - 100.0% zero-alias match */
struct Entry { int pad00; void* Owner; int pad08[3]; int X; int Y; char rest[0xA4 - 0x1C]; };
struct Inner { char pad[0xF0]; Entry* Entries; };
struct Outer { char pad[0x8C]; Inner* Info; };
struct Obj { int pad00; Outer* Base; int* Indices; };
extern "C" Entry* __fastcall func_10548DB0(Obj* self, int edx, int Idx, int* OutX, int* OutY) {
    Entry* e = &self->Base->Info->Entries[self->Indices[Idx]];
    *OutX = e->X;
    *OutY = e->Y;
    e->Owner = self->Base;
    return e;
}
