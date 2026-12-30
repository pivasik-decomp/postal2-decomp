extern "C" __declspec(dllimport) void __cdecl qsort(void*, unsigned int, unsigned int, int (__cdecl*)(const void*, const void*));
void __cdecl qsort_wrap(void* b, unsigned int n, unsigned int s, int (__cdecl* c)(const void*, const void*)) {
    qsort(b, n, s, c);
}
