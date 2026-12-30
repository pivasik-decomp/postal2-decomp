struct FElem10576A50 {
    int Key;
    char pad[0x14];
};
struct FArr10576A50 {
    FElem10576A50* Data;
    int Num;
};
int __cdecl func_10576A50(const FArr10576A50* Arr, int Key) {
    for (int i = 0; i < Arr->Num; ++i) {
        if (Arr->Data[i].Key == Key) {
            return i;
        }
    }
    return -1;
}
