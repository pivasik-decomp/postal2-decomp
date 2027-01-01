// --- repacked from src/auto/shell/w84_103724E0.cpp (0x103724E0) ---
struct __declspec(dllimport) FString { void* Data; int Num; int Max; ~FString(); };
struct __declspec(dllimport) UMatSubAction { virtual FString GetStatString(); };
struct WObj : public UMatSubAction { FString Call(); };
FString WObj::Call() { try { return UMatSubAction::GetStatString(); } catch (wchar_t* Err) { throw Err; } }
