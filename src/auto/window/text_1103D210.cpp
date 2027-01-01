// --- repacked from src/auto/window/w84_1103D210.cpp (0x1103D210) ---
extern "C" __declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
extern "C" __declspec(dllimport) int __stdcall DestroyWindow(void*);
struct WObj { char pad[4]; void* hWnd; void Call(); };
void WObj::Call() { try { if (!hWnd) appFailAssert("hWnd", "f", 0x37b); DestroyWindow(hWnd); } catch (wchar_t* Err) { throw Err; } }
