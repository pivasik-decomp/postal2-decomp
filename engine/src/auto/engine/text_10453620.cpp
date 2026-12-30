/* Engine Shard B - 100.0% match */
struct Item28 {
    int a, b, c, d, e, f, g;
};
struct FArray {
    void* data;
    int num;
    int max;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Container {
    char pad[0x24];
    FArray arr1;
    FArray arr2;
};
extern "C" void __fastcall func_10453620(Container* self, int edx, Item28 item, int val) {
    int idx1 = self->arr1.Add(1, sizeof(Item28));
    ((Item28*)self->arr1.data)[idx1] = item;
    int idx2 = self->arr2.Add(1, sizeof(int));
    ((int*)self->arr2.data)[idx2] = val;
}
