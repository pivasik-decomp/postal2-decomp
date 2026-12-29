extern "C" __declspec(dllimport) void __cdecl imp_fn();
extern "C" void __cdecl my_fn() {
    imp_fn();
}
