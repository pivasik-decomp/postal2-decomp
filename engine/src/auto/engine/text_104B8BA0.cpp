/* Batch 232 - TArray<int>::AddItem (31 B) */
class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" void __fastcall func_104B8BA0(FArray* self, int edx, const int& Item) {
    int i = self->Add(1, 4);
    ((int*)self->Data)[i] = Item;
}
