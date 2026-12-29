/* Batch 216 - 100.0% zero-alias match */
struct Comp { int Type; int Offset; };
extern "C" int __fastcall func_10553D30(void* self, int edx, Comp* C) {
    C[0].Type = 1; C[0].Offset = 0;
    C[1].Type = 4; C[1].Offset = 2;
    C[2].Type = 2; C[2].Offset = 4;
    return 3;
}
