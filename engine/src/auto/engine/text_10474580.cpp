extern "C" void __cdecl func_10474580(float* out, const float* m, const float* v) {
    out[0] = m[1] * v[1] + m[0] * v[0] + m[2] * v[2];
    out[1] = m[5] * v[1] + m[4] * v[0] + m[6] * v[2];
    out[2] = m[8] * v[0] + m[9] * v[1] + m[10] * v[2];
}
