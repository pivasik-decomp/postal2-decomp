extern "C" __declspec(dllimport) void* memmove(void*, const void*, unsigned int);
extern "C" void* appMemmove(void* Dest, const void* Src, int Count) { return memmove(Dest, Src, Count); }
