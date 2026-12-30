// --- repacked from src/auto/engine/text_105BC1D0.cpp (0x105BC1D0) ---
extern unsigned int D_10775ADC;
#pragma pack(push, 4)
struct Obj105BC1D0 {
    char pad[8]; int Revision; unsigned __int64 CacheId; int f14; int f18; int f1c;
    void func_105BC1D0();
};
#pragma pack(pop)
void Obj105BC1D0::func_105BC1D0() {
    unsigned __int64 Id = D_10775ADC;
    CacheId = (Id << 8) + 0xe2;
    D_10775ADC++;
    Revision = 0; f14 = 0x7fffffff; f18 = 0; f1c = 0;
}
