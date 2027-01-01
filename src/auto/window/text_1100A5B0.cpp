// --- repacked from src/auto/window/w84_1100A5B0.cpp (0x1100A5B0) ---
struct Sub { void Clean(); };
struct WObj { char pad[0x50]; Sub* Ptr; void Base(); void Call(); };
void WObj::Call() { try { Base(); if (Ptr) Ptr->Clean(); } catch (wchar_t* Err) { throw Err; } }
