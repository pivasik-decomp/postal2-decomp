/* Engine Shard B Wave 3 - 100.0% match */
struct V3 { int x, y, z; };
extern "C" void __cdecl func_104860B0(V3* a, V3* b) {
    V3 tmp = *a;
    *a = *b;
    *b = tmp;
}
