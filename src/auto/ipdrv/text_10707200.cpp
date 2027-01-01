// --- repacked from src/auto/ipdrv/w84_10707200.cpp (0x10707200) ---
extern "C" int __stdcall closesocket(int s);
struct __declspec(dllimport) AActor { virtual void Destroy(); };
struct WObj : public AActor { char pad[0x268]; int Sock; void Call(); };
void WObj::Call() { try { if (Sock != -1) { closesocket(Sock); Sock = -1; } AActor::Destroy(); } catch (wchar_t* Err) { throw Err; } }
