extern "C" __declspec(dllimport) void* __cdecl static_cls();
extern "C" __declspec(dllimport) int __cdecl target_fn(int a, int b, void* c, int d, int e);
extern "C" int __cdecl my_fn(int a, int b, int d, int e) {
    return target_fn(a, b, static_cls(), d, e);
}
