extern "C" __declspec(dllimport) void __cdecl srand(unsigned int);
void __cdecl srand_wrap(unsigned int s) {
    srand(s);
}
