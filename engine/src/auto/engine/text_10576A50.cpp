/* Batch 218 - 100.0% zero-alias match */
struct Elem { int Key; char pad[0x14]; };
struct Arr { Elem* Data; int Num; };
extern "C" int __cdecl func_10576A50(const Arr* a, int Key) {
    for (int i = 0; i < a->Num; i++) {
        if (a->Data[i].Key == Key) return i;
    }
    return -1;
}
