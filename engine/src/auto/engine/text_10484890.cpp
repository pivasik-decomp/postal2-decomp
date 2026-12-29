/* Engine Shard B - 100.0% match */
struct FILE;
extern "C" __declspec(dllimport) int __cdecl fclose(FILE* f);
extern "C" __declspec(dllimport) void __cdecl free(void* p);
struct MyState {
    FILE* f;
    int pad0;
    void* p8;
    char pad1[0x183c - 0xc];
    void* a[2];
    void* b[2];
    void* c[2];
};
extern "C" void __cdecl func_10484890(MyState* s) {
    if (!s) return;
    fclose(s->f);
    for (int i = 0; i < 2; ++i) {
        if (s->a[i]) free(s->a[i]);
        if (s->b[i]) free(s->b[i]);
        if (s->c[i]) free(s->c[i]);
    }
    if (s->p8) free(s->p8);
    free(s);
}
