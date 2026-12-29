typedef int INT;
typedef unsigned long DWORD;
typedef float FLOAT;
extern "C" double floor(double x);
extern INT GSRandSeed;
extern FLOAT GSRandOne;
inline INT appFloor(FLOAT Value) { return (INT)(FLOAT)floor(Value); }
FLOAT appSRand() {
    GSRandSeed = (GSRandSeed * 196314165) + 907633515;
    FLOAT fResult;
    *(INT*)&fResult = (*(INT*)&GSRandOne & 0xff800000) | (0x007fffff & GSRandSeed);
    return fResult - appFloor(fResult);
}
