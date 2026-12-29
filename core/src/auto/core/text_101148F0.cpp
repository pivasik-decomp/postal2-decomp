typedef unsigned char BYTE;
enum ESheerAxis { SHEER_None = 0 };
struct FVector { float X, Y, Z; };
struct FScale {
    FVector Scale;
    float SheerRate;
    BYTE SheerAxis;
    FScale(const FVector& InScale, float InSheerRate, ESheerAxis InSheerAxis);
};
FScale::FScale(const FVector& InScale, float InSheerRate, ESheerAxis InSheerAxis)
: Scale(InScale), SheerRate(InSheerRate), SheerAxis((BYTE)InSheerAxis) {}
