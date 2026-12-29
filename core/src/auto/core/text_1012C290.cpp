extern "C" int __cdecl func_1012C290(int Current, int Delta, int Min, int Max) {
    if (Delta < 0) {
        if (Delta <= -0x10000 || Delta <= -(int)(unsigned short)(Current - Min))
            return Min;
    } else if (Delta > 0) {
        if (Delta >= 0x10000 || Delta >= (int)(unsigned short)(Max - Current))
            return Max;
    }
    return Current + Delta;
}
