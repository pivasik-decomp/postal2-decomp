// --- repacked from src/auto/window/w83_11021580.cpp (0x11021580) ---
void __cdecl Helper(void* ar, void* p);
struct WObj {
    char pad[0x5c]; int Field;
    void BaseSer(void* ar);
    void Call(void* ar);
};
void WObj::Call(void* ar) { try { BaseSer(ar); Helper(ar, &Field); } catch (wchar_t* Err) { throw Err; } }
