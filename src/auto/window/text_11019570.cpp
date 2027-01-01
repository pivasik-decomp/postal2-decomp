// --- repacked from src/auto/window/w84_11019570.cpp (0x11019570) ---
struct __declspec(dllimport) Out { Out(int v); ~Out(); };
struct __declspec(dllimport) Sub { int Get(); };
struct WObj { char pad[0x3c]; Sub sub; Out Call(); };
Out WObj::Call() { try { return Out(sub.Get()); } catch (wchar_t* Err) { throw Err; } }
