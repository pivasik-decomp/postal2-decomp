// --- repacked from src/auto/windrv/w83_11111B20.cpp (0x11111B20) ---
extern "C" __declspec(dllimport) int __stdcall WinFn(int a, int b);
struct WObj { int Call(int a, int b); };
int WObj::Call(int a, int b) { try { return WinFn(a, b) != 0; } catch (wchar_t* Err) { throw Err; } }
