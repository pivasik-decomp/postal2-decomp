/* Engine Shard B - 100.0% match */
extern "C" int D_1077AF98[];
extern "C" int D_1078AF98[];
extern "C" int D_1079AF98[];
struct HashGrid {
    int pad;
    int buckets[1];
};
extern "C" int* __fastcall func_104887A0(HashGrid* self, int edx, int x, int y, int z, int* outKey) {
    *outKey = ((z << 10) + y << 10) + x;
    int h = D_1077AF98[x] ^ D_1078AF98[y] ^ D_1079AF98[z];
    return &self->buckets[h];
}
