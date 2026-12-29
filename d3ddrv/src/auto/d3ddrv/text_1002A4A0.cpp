static inline int ClampRed(int v) {
    if (v > 0xffffff)
        return 0xff0000;
    if (v <= 0xffff)
        return 0;
    return v & 0xff0000;
}

extern "C" int __cdecl func_1002A4A0(int v) {
    return ClampRed(v) >> 18;
}
