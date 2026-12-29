static inline int ClampRed2A470(int v) {
    if (v > 0xffffff)
        return 0xff0000;
    if (v <= 0xffff)
        return 0;
    return v & 0xff0000;
}

extern "C" int __cdecl func_1002A450(int x) {
    return (x == 3 || x == 7 || x == 8) ? 1 : 0;
}

extern "C" int __cdecl func_1002A470(int v) {
    return ClampRed2A470(v) >> 19;
}
