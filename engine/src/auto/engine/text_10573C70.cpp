/* Batch 219 - 100.0% zero-alias match */
struct Elem { int a, b, c; };
struct Sub { char pad[0x1C]; Elem* Data; };
extern "C" int __fastcall func_10573C70(void* self, int edx, Sub* s, int Idx) {
    if (s) return s->Data[Idx].c;
    return 0;
}
