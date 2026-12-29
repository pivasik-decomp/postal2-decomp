typedef float FLOAT;
typedef int INT;
extern void appFailAssert(const char* Expr, const char* File, INT Line);
struct FVector {
    FLOAT X, Y, Z;
    FLOAT& operator[](INT i);
};
FLOAT& FVector::operator[](INT i) {
    if (i <= -1)
        appFailAssert("i>-1", "UnMath.h", 0x2f1);
    if (i >= 3)
        appFailAssert("i<3", "UnMath.h", 0x2f2);
    if (i == 0) return X;
    else if (i == 1) return Y;
    else return Z;
}
