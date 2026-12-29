/* Engine Shard B - 100.0% match */
struct FVec3 { float x, y, z; };
struct FArray {
    void* data;
    int num;
    int max;
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" FArray* __fastcall func_1048C120(FArray* self, int edx, const FArray* other) {
    if (self != other) {
        self->Empty(sizeof(FVec3), other->num);
        for (int i = 0; i < other->num; ++i) {
            int idx = self->Add(1, sizeof(FVec3));
            FVec3* slot = (FVec3*)self->data + idx;
            if (slot) {
                *slot = ((FVec3*)other->data)[i];
            }
        }
    }
    return self;
}
