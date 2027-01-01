// --- repacked from src/auto/windrv/w83_111128C0.cpp (0x111128C0) ---
struct __declspec(dllimport) UClient { virtual void PostEditChange(); };
struct UWindowsClient : public UClient { void CallPostEditChange(); };
void UWindowsClient::CallPostEditChange() { try { UClient::PostEditChange(); } catch (wchar_t* Err) { throw Err; } }
