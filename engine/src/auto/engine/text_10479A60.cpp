struct M3x3 { float d[9]; };
extern "C" void __stdcall func_10479A60(M3x3* m, float s) {
    for (int i = 0; i < 9; i++) {
        m->d[i] *= s;
    }
}
