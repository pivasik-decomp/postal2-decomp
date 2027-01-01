/* 3 functions from 0x10017100 to 0x10017DD8, found by Ghidra. */
// --- repacked from w17_17270 (0x10017270) ---
typedef unsigned char BYTE;
typedef unsigned long DWORD;

__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct FState17270 {
    BYTE Pad0[0x34];
    DWORD Count;        // 0x34
    BYTE Stages[2][0x84]; // 0x38, 0xBC
};

struct FDev17270 {
    BYTE Pad0[0x1A0];
    void* Shader1A0;    // 0x1A0
    BYTE Pad1A4[0x52C - 0x1A4];
    FState17270* State; // 0x52C
    BYTE Pad530[0x54C - 0x530];
    int bDirty;         // 0x54C
};

struct FD3D17270 {
    BYTE Pad0[0x2AA0C];
    FDev17270* Dev;     // 0x2AA0C
    void func_10016DB0(void* Stage);
    void func_10016EF0(void* Stage, void* Shader);
    void SetVertexShader17270();
};

void FD3D17270::SetVertexShader17270()
{
    try {
        int NumStages = 0;
        func_10016DB0(Dev->State->Stages[NumStages++]);
        if (Dev->Shader1A0) {
            func_10016EF0(Dev->State->Stages[NumStages++], Dev->Shader1A0);
        }
        Dev->State->Count = NumStages;
        NumStages = 0;
        Dev->bDirty = 1;
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        appUnwindf(L"%s", L"FD3D17270::SetVertexShader17270");
        throw;
    }
}
