struct FVec { float X, Y, Z; };
extern "C" float __stdcall func_104795E0(const FVec* V) {
    float Sum = 0.0f;
    Sum += V->X * V->X;
    Sum += V->Y * V->Y;
    Sum += V->Z * V->Z;
    return Sum;
}
