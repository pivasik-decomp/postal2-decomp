/* Batch 218 - 100.0% zero-alias match */
struct Arr { unsigned char* Data; int Num; };
extern "C" int __fastcall func_10457470(Arr* self, int edx, const unsigned char* Item) {
    for (int i = 0; i < self->Num; i++) {
        if (self->Data[i] == *Item) return i;
    }
    return -1;
}
