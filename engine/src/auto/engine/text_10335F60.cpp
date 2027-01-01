// --- repacked from src/auto/engine/w78_6e30.cpp (0x10336E30) ---
extern "C" void __cdecl func_10336E30(float* out, const float* q) {
    out[0] = -q[1];
    out[4] = -q[2];
    out[8] = -q[3];
    float w = q[0];
    out[11] = w;
    out[6] = w;
    out[1] = w;
    float x = q[1];
    out[10] = x;
    out[7] = -x;
    float y = q[2];
    out[3] = y;
    out[9] = -y;
    float z = q[3];
    out[5] = z;
    out[2] = -z;
}

// --- repacked from src/auto/engine/w78_6e80.cpp (0x10336E80) ---
extern "C" void __cdecl func_10336E80(float* out, const float* q) {
    out[0] = -q[1];
    out[4] = -q[2];
    out[8] = -q[3];
    float w = q[0];
    out[11] = w;
    out[6] = w;
    out[1] = w;
    float x = -q[1];
    out[10] = x;
    out[7] = -x;
    float y = -q[2];
    out[3] = y;
    out[9] = -y;
    float z = -q[3];
    out[5] = z;
    out[2] = -z;
}
