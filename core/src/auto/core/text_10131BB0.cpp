extern "C" float func_10131BB0(unsigned int A, unsigned int B) {
    if (A < B) {
        return *(float*)&B;
    }
    return *(float*)&A;
}
