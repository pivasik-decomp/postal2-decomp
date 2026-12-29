typedef unsigned char BYTE;
typedef int INT;
INT appMemIsZero(const void* V, INT Count) {
    BYTE* B = (BYTE*)V;
    while (Count-- > 0)
        if (*B++ != 0)
            return 0;
    return 1;
}
