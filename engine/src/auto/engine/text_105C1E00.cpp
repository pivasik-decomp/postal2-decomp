// --- repacked from src/auto/engine/text_105C20F0.cpp (0x105C20F0) ---
extern int D_107625BC;
struct TimerObj { char pad[0x5c]; int Ticks; };
extern TimerObj* D_10762608;
extern int D_1076263C;
extern "C" const float D_10655DFC;
class __declspec(dllimport) FArray {
public:
    void* Data;
    int Num;
    int Max;
    int Add(int ElementSize, int Count = 1);
};
struct Entry14 {
    int X, Y;
    int Height;
    float Time;
    int Flags;
};
struct TArr14 : public FArray {
    void Remove(int Idx, int Count);
};
struct Mip { char pad[0x1c]; void* Data; };
struct Tex {
    char pad[0x38];
    unsigned char Format;
    char pad2[7];
    int Width;
    char pad3[0x64];
    Mip* Mips;
};
struct Obj105C20F0 {
    char p0[0x26c];
    Tex* HeightMap;
    char p1[0x1234 - 0x270];
    TArr14 Entries;
    int func_105C20F0(int X, int Y);
};
int Obj105C20F0::func_105C20F0(int X, int Y) {
    for (int i = 0; i < Entries.Num; i++) {
        Entry14* E = &((Entry14*)Entries.Data)[i];
        if (E->X == X && E->Y == Y) {
            Entries.Remove(i, 1);
            return 0;
        }
    }
    int Idx = Entries.Add(sizeof(Entry14), 1);
    Entry14* E = &((Entry14*)Entries.Data)[Idx];
    E->X = X;
    E->Y = Y;
    int T = D_107625BC ? D_10762608->Ticks : D_1076263C;
    E->Time = (float)T / D_10655DFC;
    unsigned short H = 0;
    if (HeightMap->Format == 0) {
        H = ((unsigned char*)HeightMap->Mips->Data)[Y * HeightMap->Width + X] * 256;
    } else if (HeightMap->Format == 10) {
        H = ((unsigned short*)HeightMap->Mips->Data)[Y * HeightMap->Width + X];
    }
    E->Height = H;
    E->Flags = 0;
    return 1;
}
