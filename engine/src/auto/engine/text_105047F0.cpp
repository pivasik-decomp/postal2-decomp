#pragma intrinsic(__rdtsc)
extern "C" unsigned __int64 __rdtsc(void);
struct VideoFrame { char pad0[0x1814]; int f1814, f1818, f181c; char pad1820[0x14]; int f1834; };
__declspec(dllimport) extern double GSecondsPerCycle;
extern const double D_1065B558;
extern "C" void __cdecl func_10484E70(VideoFrame* f);
#pragma pack(push, 4)
struct Decoder {
    virtual void v00(); virtual void v04(); virtual void v08(int a);
    int f04, f08; VideoFrame* f0c; int f10, f14, f18; double f1c;
    int __thiscall func_105047F0(int a);
};
#pragma pack(pop)
int __thiscall Decoder::func_105047F0(int a) {
    if (f0c) {
        f0c->f1834 = 0; f0c->f181c = f0c->f1814; f0c->f1818 = f0c->f181c;
        func_10484E70(f0c); f04 = 1; f14 = (a == 0); v08(0);
        union { unsigned __int64 q; struct { unsigned int lo, hi; }; } c; c.q = __rdtsc(); volatile unsigned int lo = c.lo, hi = c.hi; f1c = ((double)hi * 4294967296.0 + (double)lo) * GSecondsPerCycle + D_1065B558;
        return 1;
    }
    return 0;
}
