struct FArray {
    int* Data;
    int Num;
    int Max;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" void __fastcall func_1055B3F0(FArray* self, int edx, const int* item) {
    int i = self->Add(1, 4);
    self->Data[i] = *item;
}
