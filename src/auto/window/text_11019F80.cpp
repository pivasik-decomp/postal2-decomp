// --- repacked from src/auto/window/w84_11019F80.cpp (0x11019F80) ---
extern "C" __declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
struct Sub { void* Find(int i); };
struct WObj { char pad[0x44]; Sub sub; void* Call(int i); };
void* WObj::Call(int i) { try { void* r = sub.Find(i); if (!r) appFailAssert("r", "f", 0x19); return r; } catch (wchar_t* Err) { throw Err; } }
