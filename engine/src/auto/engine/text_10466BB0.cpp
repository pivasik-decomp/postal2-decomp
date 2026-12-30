class FRotator {
public:
    int Pitch, Yaw, Roll;
    __declspec(dllimport) FRotator(int InPitch, int InYaw, int InRoll);
};
struct FVector {
    float X, Y, Z;
    FRotator __thiscall func_10466BB0() const;
};
FRotator FVector::func_10466BB0() const {
    return FRotator((int)X, (int)Y, (int)Z);
}
