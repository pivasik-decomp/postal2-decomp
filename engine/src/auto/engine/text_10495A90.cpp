/* Batch 219 - 100.0% zero-alias match */
struct Obj { char pad[0x178]; void** Data; int Num; };
extern "C" void* __fastcall func_10495A90(Obj* self, int edx, int Idx) {
    if (Idx < self->Num) return self->Data[Idx];
    return 0;
}
