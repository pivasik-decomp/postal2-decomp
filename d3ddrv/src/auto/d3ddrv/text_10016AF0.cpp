// --- repacked from src/auto/d3ddrv/w3_10016AF0.cpp (0x10016AF0) ---
class FColor {
    unsigned char B, G, R, A;
public:
    __declspec(dllimport) FColor(unsigned char InR, unsigned char InG, unsigned char InB, unsigned char InA);
};
class FMatrix {
    float M[4][4];
public:
    __declspec(dllimport) ~FMatrix();
};
extern int GD10040010;
struct FStage16AF0 {
    unsigned char Pad00[0x10];
    int F10; // 0x10
    int F14; // 0x14
    int F18; // 0x18
    int F1C; // 0x1C
    int F20; // 0x20
    int F24; // 0x24
    int F28; // 0x28
    int F2C; // 0x2C
    unsigned char Pad30[0x84 - 0x30];
};
struct FPass16AF0 {
    unsigned char Pad00[0x04];
    int F04;          // 0x04
    unsigned char Pad08[0x08];
    int F10;          // 0x10
    int F14;          // 0x14
    int F18;          // 0x18
    unsigned char Pad1C[0x08];
    int F24;          // 0x24
    int F28;          // 0x28
    int F2C;          // 0x2C
    FColor F30;       // 0x30
    int F34;          // 0x34
    FStage16AF0 Stages[8]; // 0x38
};
struct FState16AF0 {
    unsigned char Pad00[0x198];
    int F198;         // 0x198
    unsigned char Pad19C[0x52C - 0x19C];
    FPass16AF0* Passes[8]; // 0x52C
};
struct FRenDev16AF0 {
    unsigned char Pad0000[0x414C];
    int F414C;
    unsigned char Pad4150[0x41F4 - 0x4150];
    int F41F4;
};
struct FMatParam16AF0 {
    int F00;           // +0x14
    int F04;           // +0x18
    unsigned char Pad08[0x10 - 0x08];
    FMatrix Mat;       // +0x24 (size 0x40)
    unsigned char Pad50[0x6C - 0x64];
    unsigned char B6C; // +0x6C (relative to ebp; +0x58 relative to struct)
    unsigned char Pad59[0x7C - 0x6D];
    int F7C;           // +0x7C
    unsigned char Pad6C[0x98 - 0x80];
    int F98;           // +0x98
};
struct FArr16AF0 {
    FPass16AF0* AllocPass(void* Pool);
};
struct FD3DRI16AF0 {
    unsigned char Pad00[0x04];
    FRenDev16AF0* RenDev;     // 0x04
    unsigned char Pad08[0x2AA0C - 0x08];
    FState16AF0* CurState;    // 0x2AA0C
    unsigned char Pool2AA10[0x2AE70 - 0x2AA10];
    FArr16AF0 PassArr;        // 0x2AE70

    void SetupTex(FStage16AF0* Stage, void* Tex);
    void SetupMod(FStage16AF0* Stage, FMatParam16AF0* Param);
    void Apply(void* Tex, int* PassIdx, int* StageIdx, FMatParam16AF0 Param);
};
void FD3DRI16AF0::Apply(void* Tex, int* PassIdx, int* StageIdx, FMatParam16AF0 Param) {
    if (*StageIdx >= RenDev->F41F4) {
        if ((Param.F04 == 0 || Param.B6C == 0) && Param.F98 == 0) {
            CurState->Passes[*PassIdx]->F34 = *StageIdx;
            (*PassIdx)++;
            *StageIdx = 0;
            CurState->Passes[*PassIdx] = PassArr.AllocPass(Pool2AA10);
            CurState->Passes[*PassIdx]->F14 = 0;
            FStage16AF0* Stage = &CurState->Passes[*PassIdx]->Stages[*StageIdx];
            SetupTex(Stage, Tex);
            Stage->F20 = 2;
            Stage->F2C = 0;
            Stage->F14 = 2;
            Stage->F18 = 2;
            Stage->F10 = RenDev->F414C;
            SetupMod(Stage, &Param);
            (*StageIdx)++;
            CurState->Passes[*PassIdx]->F24 = 9;
            CurState->Passes[*PassIdx]->F28 = 3;
            CurState->Passes[*PassIdx]->F04 = 1;
            CurState->Passes[*PassIdx]->F14 = 0;
            CurState->Passes[*PassIdx]->F10 = 1;
            CurState->Passes[*PassIdx]->F2C = 1;
            CurState->Passes[*PassIdx]->F30 = FColor(127, 127, 127, 0);
            CurState->Passes[*PassIdx]->F18 = Param.F7C;
        }
    } else {
        FStage16AF0* Stage = &CurState->Passes[*PassIdx]->Stages[*StageIdx];
        SetupTex(Stage, Tex);
        Stage->F20 = 2;
        Stage->F24 = 1;
        Stage->F2C = 1;
        Stage->F14 = CurState->F198 ? GD10040010 : 4;
        Stage->F18 = 2;
        Stage->F10 = RenDev->F414C;
        SetupMod(Stage, &Param);
        (*StageIdx)++;
    }
}

// --- repacked from src/auto/d3ddrv/w1_10016D70.cpp (0x10016D70) ---
struct FDevInner {
    unsigned char pad[0x198];
    int Flag;
};
struct FOutInfo {
    unsigned char pad0[0x14];
    int f14;
    int f18;
    unsigned char pad1[0x08];
    int f24;
    unsigned char pad2[0x08];
    int f30;
};
extern "C" int D_10040010;
struct FObj16D70 {
    unsigned char pad[0x2AA0C];
    FDevInner* Dev;
    void __thiscall Method16D70(FOutInfo* Out, int);
};
void __thiscall FObj16D70::Method16D70(FOutInfo* Out, int) {
    Out->f24 = 0;
    Out->f30 = 0;
    Out->f14 = Dev->Flag ? D_10040010 : 4;
    Out->f18 = 4;
}
