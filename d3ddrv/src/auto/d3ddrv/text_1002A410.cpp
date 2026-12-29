extern "C" unsigned int __cdecl func_1002A410(unsigned int x) {
    return (((x >> 4) & 0xff0u) + ((x >> 16) & 0xfu)) ^ (x & 0xfffu);
}
