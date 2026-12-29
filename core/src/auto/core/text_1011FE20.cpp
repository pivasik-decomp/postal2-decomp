typedef float FLOAT;
typedef int INT;
extern void appFailAssert(const char* Expr, const char* File, INT Line);
struct FVector { FLOAT X, Y, Z; };
struct FBox {
    FVector Min, Max;
    FVector& operator[](INT i);
};
FVector& FBox::operator[](INT i) {
    if (i <= -1)
        appFailAssert("i>-1", "UnMath.h", 0x72a);
    if (i >= 2)
        appFailAssert("i<2", "UnMath.h", 0x72b);
    if (i == 0)
        return Min;
    return Max;
}
