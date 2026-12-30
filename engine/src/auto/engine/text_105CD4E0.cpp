// --- repacked from src/auto/engine/text_105CD6F0.cpp (0x105CD6F0) ---
int __cdecl func_105CD6F0(int Format, int Count) {
    switch (Format) {
    case 3:
        return Count / 2;
    case 1:
    case 5:
        return Count * 4;
    case 0:
    case 7:
    case 8:
    case 9:
        return Count;
    case 2:
    case 10:
        return Count * 2;
    case 4:
        return Count * 3;
    default:
        return 0;
    }
}
