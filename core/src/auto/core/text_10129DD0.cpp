typedef int INT;
struct FRotator {
    INT Pitch, Yaw, Roll;
    FRotator Add(INT DeltaPitch, INT DeltaYaw, INT DeltaRoll);
};
FRotator FRotator::Add(INT DeltaPitch, INT DeltaYaw, INT DeltaRoll) {
    Yaw   += DeltaYaw;
    Pitch += DeltaPitch;
    Roll  += DeltaRoll;
    return *this;
}
