extern "C" __declspec(dllimport) int __cdecl rand();
int __cdecl rand_wrap() {
    return rand();
}
