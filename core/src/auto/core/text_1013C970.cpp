extern "C" double D_101F1AD0;
extern "C" double D_101A3438;
extern "C" const wchar_t D_101A3368[];
extern "C" int __cdecl func_1013A490(wchar_t* Dest, const wchar_t* Fmt, ...);
struct FMemCache {
    char Pad0[0x10028];
    int NumHits;       // 0x10028
    int NumMisses;     // 0x1002C
    int HitSize;       // 0x10030
    int MissSize;      // 0x10034
    int NumFlushes;    // 0x10038
    int NumItems;      // 0x1003C
    int NumLocked;     // 0x10040
    int Pad10044;      // 0x10044
    int NumTotal;      // 0x10048
    int CacheSize;     // 0x1004C
    int CacheMax;      // 0x10050
    void __thiscall func_1013C970(wchar_t* Str);
};
void __thiscall FMemCache::func_1013C970(wchar_t* Str) {
    func_1013A490(
        Str,
        D_101A3368,
        NumHits,
        D_101A3438 * (D_101F1AD0 * MissSize),
        NumMisses,
        D_101A3438 * (D_101F1AD0 * HitSize),
        CacheSize / 1024,
        CacheMax / 1024,
        NumItems + NumLocked + NumTotal,
        D_101A3438 * (D_101F1AD0 * NumFlushes)
    );
    NumFlushes = 0;
    HitSize = 0;
    NumMisses = 0;
    MissSize = 0;
    NumHits = 0;
}
