/* 1055EB40 */
// --- repacked from Worker 3 Wave 8 (0x1055EF00) ---
struct FStateFrameEF00 {
    unsigned char pad[0x28];
    int f28;
};
struct FFrameEF00;
class UObjectEF00 {
public:
    __declspec(dllimport) FStateFrameEF00* GetStateFrame();
};
struct ATestEF00 : public UObjectEF00 {
    unsigned char pad[0xb8 - 1];
    float Timer;
    void execWait(FFrameEF00& Stack, float* Result);
};
extern const double D_10654350;
void ATestEF00::execWait(FFrameEF00& Stack, float* Result) {
    float dt = *Result;
    Timer -= dt;
    if (Timer < dt * D_10654350) {
        GetStateFrame()->f28 = 0;
    }
}
