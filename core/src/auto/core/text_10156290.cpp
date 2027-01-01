// --- repacked from src/auto/core/w254_func_10156290.cpp (0x10156290) ---
struct FRotator {
    int Pitch, Yaw, Roll;
};
extern "C" FRotator __cdecl func_10156290(float Scale, const FRotator* R) {
    FRotator Out;
    Out.Pitch = (int)(R->Pitch * Scale);
    Out.Yaw   = (int)(R->Yaw   * Scale);
    Out.Roll  = (int)(R->Roll  * Scale);
    return Out;
}
