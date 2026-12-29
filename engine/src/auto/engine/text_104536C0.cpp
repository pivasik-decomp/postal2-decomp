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
extern "C" int __fastcall func_104536C0(FArray* self, int edx, const Item28* item) {
    int idx = self->Add(1, sizeof(Item28));
    ((Item28*)self->data)[idx] = *item;
    return idx;
}
