#pragma intrinsic(__rdtsc)
extern "C" unsigned __int64 __rdtsc(void);
__declspec(dllimport) extern double GSecondsPerCycle;

static inline double GetSeconds() {
    union { unsigned __int64 q; struct { unsigned int lo, hi; }; } c;
    c.q = __rdtsc();
    volatile unsigned int lo = c.lo, hi = c.hi;
    return ((double)hi * 4294967296.0 + (double)lo) * GSecondsPerCycle + 16777216.0;
}
#pragma pack(push, 4)
struct Decoder {
    char pad0[0x18]; int bPaused; double StartTime; double PauseTime;
    void __thiscall func_105046D0(int Pause);
};
#pragma pack(pop)
void __thiscall Decoder::func_105046D0(int Pause) {
    if (!bPaused && Pause) PauseTime = GetSeconds();
    if (bPaused && !Pause) StartTime += GetSeconds() - PauseTime;
    bPaused = Pause;
}
