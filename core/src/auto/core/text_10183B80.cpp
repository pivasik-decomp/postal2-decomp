// --- repacked from src/auto/core/w253_func_10183B80.cpp (0x10183B80) ---
// Core.dll 10183B80 (119 B func / 121 B sec, 6 relocs) - FAudioSys::CloseSlot
extern "C" int __cdecl ov_clear(void*);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);

struct FSoundSlot {
    int f00;
    void* Handle;
    void* OggFile;
    int f0c, f10, f14, f18;
    int f1c;
    int f20;
    int Type;
};

extern "C" FSoundSlot* D_1023E6E4;

struct FAudioSys {
    int CloseSlot(int Index);
};

int FAudioSys::CloseSlot(int Index) {
    FSoundSlot* S = D_1023E6E4;
    switch (S[Index].Type) {
        case 0:
            if (S[Index].Handle) {
                CloseHandle(S[Index].Handle);
                S = D_1023E6E4;
            }
            break;
        case 1:
        case 2:
            if (S[Index].OggFile) {
                ov_clear(S[Index].OggFile);
                S = D_1023E6E4;
            }
            break;
        default:
            return 0;
    }
    S[Index].OggFile = 0;
    D_1023E6E4[Index].Handle = 0;
    D_1023E6E4[Index].f1c = 0;
    return 1;
}
