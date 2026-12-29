/* Batch 215 - 100.0% zero-alias match */
struct Arr { unsigned char* Data; int Num; };
extern "C" int __fastcall func_10457410(Arr* self, int edx, const unsigned char* Item, int* OutIdx) {
    for (*OutIdx = 0; *OutIdx < self->Num; (*OutIdx)++) {
        if (self->Data[*OutIdx] == *Item)
            return 1;
    }
    return 0;
}
