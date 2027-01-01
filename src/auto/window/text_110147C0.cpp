// --- repacked from src/auto/window/w83_110147C0.cpp (0x110147C0) ---
struct WObj { void A(); void B(); void Call(); };
void WObj::Call() { try { A(); B(); } catch (wchar_t* Err) { throw Err; } }
