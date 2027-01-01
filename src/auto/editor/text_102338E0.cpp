// --- repacked from Worker 6 w92 Batch 36 (0x102338E0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C1F50[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FBrush {
    char Pad[0x240];
    unsigned int Flags;
};
struct ULevel {
    char Pad[0x2c];
    FBrush** Data;
    int Num;
};

extern "C" void __stdcall SwapFirstTwoBrushes(ULevel* Level) {
    try {
        FBrush** Swap[2];
        int Found = 0;
        for (int i = 2; i < Level->Num && Found < 2; i++) {
            FBrush* B = Level->Data[i];
            if (B && (B->Flags & 0x200))
                Swap[Found++] = &Level->Data[i];
        }
        FBrush* Temp = *Swap[0];
        *Swap[0] = *Swap[1];
        *Swap[1] = Temp;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C1F50);
        throw;
    }
}
