// --- repacked from src/auto/core/w254_func_10129E10.cpp (0x10129E10) ---
typedef unsigned short WORD;
struct FRotator {
    int Pitch, Yaw, Roll;
    FRotator __thiscall AddBounded(int DeltaPitch, int DeltaYaw, int DeltaRoll);
};
FRotator FRotator::AddBounded(int DeltaPitch, int DeltaYaw, int DeltaRoll) {
    Yaw += DeltaYaw;
    if (DeltaPitch < 0) {
        if (DeltaPitch <= -65536 || DeltaPitch <= -(WORD)(Pitch + 16384))
            Pitch = 49152;
        else
            Pitch = (WORD)(Pitch + DeltaPitch);
    } else if (DeltaPitch > 0) {
        if (DeltaPitch >= 65536 || DeltaPitch >= (WORD)(16384 - Pitch))
            Pitch = 16384;
        else
            Pitch = (WORD)(Pitch + DeltaPitch);
    } else {
        Pitch = (WORD)(Pitch + DeltaPitch);
    }
    if (DeltaRoll < 0) {
        if (DeltaRoll <= -65536 || DeltaRoll <= -(WORD)(Roll + 16384))
            Roll = 49152;
        else
            Roll = (WORD)(Roll + DeltaRoll);
    } else if (DeltaRoll > 0) {
        if (DeltaRoll >= 65536 || DeltaRoll >= (WORD)(16384 - Roll))
            Roll = 16384;
        else
            Roll = (WORD)(Roll + DeltaRoll);
    } else {
        Roll = (WORD)(Roll + DeltaRoll);
    }
    return *this;
}
