struct M64 {
    int d[16];
};
extern "C" void __stdcall func_10479AB0(M64* dst, const M64* src) {
    dst->d[0] = src->d[0]; dst->d[1] = src->d[1]; dst->d[2] = src->d[2]; dst->d[3] = src->d[3];
    dst->d[4] = src->d[4]; dst->d[5] = src->d[5]; dst->d[6] = src->d[6]; dst->d[7] = src->d[7];
    dst->d[8] = src->d[8]; dst->d[9] = src->d[9]; dst->d[10] = src->d[10]; dst->d[11] = src->d[11];
    dst->d[12] = src->d[12]; dst->d[13] = src->d[13]; dst->d[14] = src->d[14]; dst->d[15] = src->d[15];
}
