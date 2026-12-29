typedef int INT;
struct FRotator {
    INT Pitch, Yaw, Roll;
    FRotator(INT InPitch, INT InYaw, INT InRoll) : Pitch(InPitch), Yaw(InYaw), Roll(InRoll) {}
    FRotator Reduce() const;
};
FRotator FRotator::Reduce() const {
    return FRotator(Pitch & 0xFFFC, Yaw & 0xFFFC, Roll & 0xFFFC);
}
