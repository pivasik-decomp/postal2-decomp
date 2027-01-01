/* 1056A230 */
// --- repacked from Worker 3 Wave 9 (0x1056A370) ---
struct FStateFrameA370 { unsigned char pad[0x28]; int LatentAction; };
struct FFrameA370;
class UObjectA370 {
public:
    __declspec(dllimport) FStateFrameA370* GetStateFrame();
};
struct FFrameA370Real { unsigned char pad[0x8]; UObjectA370* Object; unsigned char* Code; };
typedef void (UObjectA370::*NativeA370)(FFrameA370Real& Stack, void* const Result);
__declspec(dllimport) extern NativeA370 GNatives[];
struct UActorA370 : public UObjectA370 {
    unsigned char pad[0xb8 - 1];
    float LatentFloat;
    void execSleep(FFrameA370Real& Stack, void* Result);
};
void UActorA370::execSleep(FFrameA370Real& Stack, void* Result) {
    float Seconds = 0.f;
    int B = *Stack.Code++;
    (Stack.Object->*GNatives[B])(Stack, &Seconds);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    GetStateFrame()->LatentAction = 0x180;
    LatentFloat = Seconds;
}
