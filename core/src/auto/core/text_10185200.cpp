extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
struct FCriticalSection { void* CS; void Unlock(); };
void FCriticalSection::Unlock() { LeaveCriticalSection(CS); }
