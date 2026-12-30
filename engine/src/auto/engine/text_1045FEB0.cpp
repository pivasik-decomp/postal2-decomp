class FVector {
public: float X, Y, Z; FVector(float x, float y, float z) : X(x), Y(y), Z(z) {} };
class FScale {
public: float Scale[3]; };
class FRotator {
public: int Pitch, Yaw, Roll; };
class FCoords {
public:
    FVector Origin, XAxis, YAxis, ZAxis;
    __declspec(dllimport) FCoords operator*(const FVector&) const;
    __declspec(dllimport) FCoords operator*(const FScale&) const;
    __declspec(dllimport) FCoords operator*(const FRotator&) const;
};
class FGlobalMath {
public:
    char pad[0x18];
    FCoords UnitCoords;
};
__declspec(dllimport) extern FGlobalMath GMath;
struct Actor {
    FCoords ToLocal() const;
};
FCoords Actor::ToLocal() const {
    const char* p = (const char*)this;
    FVector negLoc(-*(const float*)(p + 0x16c), -*(const float*)(p + 0x170), -*(const float*)(p + 0x174));
    return GMath.UnitCoords
        * *(const FVector*)(p + 0xe0)
        * *(const FScale*)(p + 0x290)
        * *(const FRotator*)(p + 0xec)
        * *(const FScale*)(p + 0x27c)
        * negLoc;
}
