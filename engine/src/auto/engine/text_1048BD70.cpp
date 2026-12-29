/* Engine Shard B - 100.0% match */
struct FArray {
    void* data;
    int num;
    int max;
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" FArray* __fastcall func_1048BD70(FArray* self, int edx, const FArray* other) {
    if (self != other) {
        self->Empty(sizeof(void*), other->num);
        for (int i = 0; i < other->num; ++i) {
            int idx = self->Add(1, sizeof(void*));
            void** slot = (void**)self->data + idx;
            if (slot) {
                *slot = ((void**)other->data)[i];
            }
        }
    }
    return self;
}
