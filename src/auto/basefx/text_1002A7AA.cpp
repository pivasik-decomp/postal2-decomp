// --- repacked from src/auto/basefx/w96_1002A7AA.cpp (0x1002A7AA) ---
extern "C" __declspec(dllimport) void* __stdcall EncodePointer(void* Ptr);
void* g_Ptrs[10];
extern "C" void __cdecl EncodeAll() {
    for (unsigned int i = 0; i < 10; i++)
        g_Ptrs[i] = EncodePointer(g_Ptrs[i]);
}
