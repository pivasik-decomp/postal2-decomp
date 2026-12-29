extern "C" __declspec(dllimport) void* __cdecl static_cls();
extern "C" __declspec(dllimport) void* __cdecl target_fn(void* c, int a, int b, int d);
extern "C" void* __cdecl my_fn(int a, int b, int d) {
    return target_fn(static_cls(), a, b, d);
}
