extern "C" {
    __declspec(dllimport) int __cdecl fclose(void*);
    __declspec(dllimport) void __cdecl free(void*);
}
struct Vid {
    void* fp;
    char pad0[0x04];
    void* hdr;
    char pad1[0x1830];
    void* y[2];
    void* u[2];
    void* v[2];
};
extern "C" void __cdecl func_10484890(Vid* vid) {
    if (!vid) return;
    fclose(vid->fp);
    for (int i = 0; i < 2; i++) {
        if (vid->y[i]) free(vid->y[i]);
        if (vid->u[i]) free(vid->u[i]);
        if (vid->v[i]) free(vid->v[i]);
    }
    if (vid->hdr) free(vid->hdr);
    free(vid);
}
