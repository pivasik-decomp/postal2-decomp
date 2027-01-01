// --- repacked from src/auto/windrv/w84_111174A0.cpp (0x111174A0) ---
extern "C" __declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
struct __declspec(dllimport) UViewport { virtual void Unlock(); };
struct WObj : public UViewport { char pad[0x194]; int LockCount; void Call(); };
void WObj::Call() { try { if (LockCount) appFailAssert("!LockCount", "f", 0x8d1); UViewport::Unlock(); } catch (wchar_t* Err) { throw Err; } }
