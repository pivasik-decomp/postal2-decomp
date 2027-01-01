// --- repacked from src/auto/ipdrv/w84_10704800.cpp (0x10704800) ---
extern "C" int __stdcall closesocket(int s);
struct __declspec(dllimport) UDownload { virtual void Destroy(); };
struct WObj : public UDownload { char pad[0x484]; int Sock; void Call(); };
void WObj::Call() { try { if (Sock != -1) { closesocket(Sock); Sock = -1; } UDownload::Destroy(); } catch (wchar_t* Err) { throw Err; } }
