// --- repacked from src/auto/core/w252_func_10164B80.cpp (0x10164B80) ---
extern "C" void func_10164B80(unsigned int *dst, const unsigned char *src, int n) {
    unsigned int i, j;
    for (i = 0, j = 0; (int)j < n; i++, j += 4)
        dst[i] = ((unsigned int)src[j + 3] << 24) | ((unsigned int)src[j + 2] << 16) | ((unsigned int)src[j + 1] << 8) | src[j];
}
