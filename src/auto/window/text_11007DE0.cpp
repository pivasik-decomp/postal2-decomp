// --- repacked from src/auto/window/w83_11007DE0.cpp (0x11007DE0) ---
struct WObj {
    int Find(int a);
    void Select(int idx, int b);
    void Call(int a, int b);
};
void WObj::Call(int a, int b) { try { Select(Find(a) + 1, b); } catch (wchar_t* Err) { throw Err; } }
