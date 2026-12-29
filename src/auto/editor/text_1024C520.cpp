extern "C" __declspec(dllimport) void* __cdecl static_cls();
extern "C" __declspec(dllimport) void* __cdecl target_fn(int a, void* c, int b, int d, int e, int f, int g, int h, int i, int j);
extern "C" void* __cdecl my_fn(int a, int b, int d, int e, int f, int g, int h, int i, int j) {
    return target_fn(a, static_cls(), b, d, e, f, g, h, i, j);
}
