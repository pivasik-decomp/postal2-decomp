// --- repacked from src/auto/window/w83_11014710.cpp (0x11014710) ---
struct WObj { void A(); void B(); void Call(); };
void WObj::Call() { try { A(); B(); } catch (wchar_t* Err) { throw Err; } }
