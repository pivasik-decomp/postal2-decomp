// --- repacked from src/auto/ipdrv/w83_1070F010.cpp (0x1070F010) ---
struct WObj {
    void Helper(int a, int b, int c, int d, const wchar_t* s);
    int Call(int a, int b);
};
int WObj::Call(int a, int b) { try { Helper(a, b, 1, 0, L"x"); return 0; } catch (wchar_t* Err) { throw Err; } }
