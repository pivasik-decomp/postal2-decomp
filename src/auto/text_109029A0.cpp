extern "C" int __cdecl clamp_29a0(int x, int lo, int hi) {
    return (x < lo) ? lo : (x < hi) ? x : hi;
}
