/* Batch 226 - execOnlyAffectPawns - 100.0% match */
struct FFrame;
struct UObject { virtual void v0(); };
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) extern Native GNatives[];
struct FFrame {
    char pad[0x8];
    UObject* Object;
    unsigned char* Code;
    __forceinline void Step(UObject* Context, void* const Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};
#define P_FINISH Stack.Code++; if (*Stack.Code == 0x42) Stack.Step(Stack.Object, 0)
struct AActor : public UObject {
    void SetCollision(int a, int b, int c);
    char pad0[0x24];
    unsigned int fpad0 : 21;
    unsigned int bOnlyAffectPawns : 1; // 0x28 bit 21
    char pad1[0x198];
    unsigned int bCollideActors : 1;   // 0x1C4 bit 0
    unsigned int bCollideWorld : 1;    // bit 1
    unsigned int bBlockActors : 1;     // bit 2
    unsigned int bBlockPlayers : 1;    // bit 3
};
extern "C" void __fastcall func_10566FA0(AActor* self, int edx, FFrame& Stack, void* const Result) {
    int bNew = 0;
    Stack.Step(Stack.Object, &bNew);
    P_FINISH;
    if (self->bCollideActors && (unsigned int)bNew != self->bOnlyAffectPawns) {
        self->SetCollision(0, self->bBlockActors, self->bBlockPlayers);
        self->bOnlyAffectPawns = bNew;
        self->SetCollision(1, self->bBlockActors, self->bBlockPlayers);
    }
}
