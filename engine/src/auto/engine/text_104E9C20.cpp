/* Engine Shard B Wave 3 - 100.0% match */
struct Arr { int* data; int num; };
extern "C" int __fastcall func_104E9C20(const Arr* self, int edx, const int* key) {
    for (int i = 0; i < self->num; i++) {
        if (self->data[i] == *key)
            return i;
    }
    return -1;
}
