/* Engine Shard B - 100.0% match */
struct FVec3 { float x, y, z; };
struct FArray {
    void* data;
    int num;
    int max;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Container {
    FArray a1;
    FArray a2;
    FArray a3;
};
extern "C" void __fastcall func_10453790(Container* self, int edx, FVec3 v1, FVec3 v2, int val) {
    int i1 = self->a1.Add(1, sizeof(FVec3));
    ((FVec3*)self->a1.data)[i1] = v1;
    int i2 = self->a2.Add(1, sizeof(FVec3));
    ((FVec3*)self->a2.data)[i2] = v2;
    int i3 = self->a3.Add(1, sizeof(int));
    ((int*)self->a3.data)[i3] = val;
}
