/* Engine Shard B Wave 3 - 100.0% match */
struct V3 { int x, y, z; };
extern "C" int __cdecl func_104965A0(const V3* a, const V3* b) {
    if (a->x == b->x && a->y == b->y && a->z == b->z)
        return 0;
    return 1;
}
