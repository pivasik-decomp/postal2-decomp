// --- repacked from src/auto/window/w83_110361D0.cpp (0x110361D0) ---
extern void* GPtr;
extern void __stdcall Helper();
struct WObj { void Call(); };
void WObj::Call() { try { *(int*)GPtr = 0; Helper(); } catch (wchar_t* Err) { throw Err; } }
