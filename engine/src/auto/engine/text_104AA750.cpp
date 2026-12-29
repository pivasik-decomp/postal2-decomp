/* Batch 226 - execPollMoveTo - 100.0% match */
struct FFrame;
struct FVector { float X, Y, Z; };
struct FStateFrame { char pad[0x28]; int LatentAction; };
struct UObject { virtual void v0(); __declspec(dllimport) FStateFrame* GetStateFrame(); };
struct APawn { int ReachedDestination(const FVector& Dest, void* GoalActor); };
struct AActor : public UObject {
    char pad4[0x264];
    APawn* Pawn; // 0x268
    char pad5[0x0C];
    unsigned int pad_b0 : 6;
    unsigned int bAdjusting : 1; // 0x278 bit 6
    char pad6[0x08];
    FVector AdjustLoc; // 0x284
    char pad7[0x08];
    float MoveTimer; // 0x298
    char pad8[0x04];
    FVector Destination; // 0x2A0
};
extern "C" void __fastcall func_104AA750(AActor* self, int edx, FFrame& Stack, void* const Result) {
    if (!self->Pawn || self->MoveTimer < 0.0f) {
        self->GetStateFrame()->LatentAction = 0;
        return;
    }
    if (self->bAdjusting) {
        self->bAdjusting = !self->Pawn->ReachedDestination(self->AdjustLoc, 0);
        if (self->bAdjusting) return;
    }
    if (self->Pawn->ReachedDestination(self->Destination, 0)) {
        self->GetStateFrame()->LatentAction = 0;
    }
}
